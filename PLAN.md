# Photo-Driven Hardware Map and Emulator Alignment

## Summary
We’ve now got enough board-level evidence to stop guessing at the platform shape. The main board, the telephony daughterboard, the VFD section, and the card-reader path form one connected system, and the keypad appears to terminate on the telephony daughterboard rather than on the main board directly. The next step is not a language change; it is to tighten the emulator around the real board boundaries we can see in the photos.

## Key Changes
- Treat the hardware photos as the source of truth for board topology.
- Record the system as four linked domains:
  - main control board,
  - telephony daughterboard,
  - display/VFD path,
  - card-reader / external harness path.
- Model the telephony daughterboard as the aggregation point for:
  - keypad input,
  - handset/hook-switch behavior,
  - and the control link back to the main board.
- Keep EEPROM and boot/config handling tied to the `93LC46` path already present in the emulator, but treat any remaining boot loop as a board-state gap, not a language or architecture problem.
- Prioritize cleanup of boot-critical stubs and assumptions only where the photo map says the hardware really exists.
- Preserve the current C codebase and the existing emulator structure; this is a fidelity pass, not a rewrite.

## Implementation Plan
- In the emulator core, keep the current port map but refine the meaning of the subsystems behind it:
  - VFD traffic stays on the current bit-banged/display path.
  - EEPROM stays on the Microwire path.
  - Card reader stays on its dedicated control path.
  - Telephony becomes the place where keypad and handset signals are grouped.
- Update the telephony behavior model so keypad events are treated as daughterboard-local input that is then forwarded into the call/control logic.
- Use the daughterboard as the conceptual home for:
  - input scanning,
  - hook state,
  - handset audio/control routing,
  - and any service/control edge cases that do not belong to the display or card reader.
- Keep the boot path and stubs focused on what the photos justify, especially around power-on state, config loading, and host-to-telephony handoff.

## Test Plan
- Re-run the existing self-test suite as the baseline regression gate.
- Verify the boot path still reaches the same known initialization points without introducing new stalls.
- Add/adjust emulator checks so keypad input is routed through the telephony subsystem rather than treated as generic input.
- Confirm EEPROM reads/writes still behave consistently with the existing Microwire model.
- Keep an eye on the log stream for the same suspicious boot loop behavior, but treat any interpretation as provisional until we have real traces.
- Validate that card-reader and display behavior remain stable while telephony behavior is refined.

## Assumptions
- The keypad really does terminate on the telephony daughterboard, based on the photos and your note.
- We still do not have timing traces or oscilloscope captures, so electrical timing remains unknown.
- The board family is stable enough that photo-based subsystem mapping is worth pursuing before any deeper refactor.
- The current C implementation is the correct foundation, and the missing piece is hardware fidelity, not a different language.
