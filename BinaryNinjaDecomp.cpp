int64_t sub_60(int64_t, int64_t, int64_t, int32_t arg4, void* arg5, int64_t arg6 @ $zero, void* arg7 @ $t4, int64_t arg8 @ $s0, int64_t arg9 @ $s3)
{
    void arg_0;
    
    if (&arg_0 == arg4)
        /* jump -> 0x74 */
    
    data_0 = arg6;
    data_4 = arg6 >> 0x20;
    *(arg5 + 0x83a);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg7 - 0x1902));
    *(arg7 + 0x6f26);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_e0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_200(int64_t arg1 @ $t7)
{
    /* jump -> 0x40b0e08 */
}

int64_t sub_308(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, void* arg9 @ $fp)
{
    void arg_0;
    *(arg9 + 0x7707) = &arg_0;
    *(arg8 + 0x8dd);
    /* unimplemented  {jalx 0xc2775dc} */
    moveDwordFromCoprocessorUnimplemented(2, 0x1a, 0);
    /* undefined */
}

int64_t sub_394(int64_t arg1 @ $t7)
{
    *(arg1 - 0x320b);
    /* unimplemented  {jalx 0xfefd774} */
    /* jump -> 0x77794e8 */
}

int64_t sub_408(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t, void* arg8, int32_t arg9 @ $v0, int32_t arg10 @ $s2)
{
    if (_checkLLBit() == true)
        *(arg6 - 0x4b0a) = arg9;
    
    if (_checkLLBit() == true)
        *(arg6 + 0x77fb) = arg10;
    
    *(arg8 + 0xe6);
    /* unimplemented  {ctc0 $v1, $1} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_5e8(int32_t arg1 @ $s2, int64_t arg2 @ $s4, int64_t arg3 @ $s7)
{
    data_70d9 = arg1;
    _setLeftPart32(*(arg3 - 0x58e0));
    /* jump -> 0xb81444 */
}

int64_t sub_770(int64_t, int64_t, int64_t, int64_t, int32_t* arg5, int64_t, void* arg7, int32_t arg8 @ $at, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int32_t arg11 @ $s0)
{
    *(arg7 + 0x7dd);
    
    if (_checkLLBit() == true)
        *arg5 = arg8;
    
    int64_t $ra;
    
    if (arg10 == $ra)
        /* jump -> 0x3e8 */
    
    /* jump -> 0x78c */
}

int64_t sub_7d0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_874(int64_t arg1, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t arg6, void* arg7, void* arg8 @ $v1, int64_t arg9 @ $t7, int64_t arg10 @ $s0, int64_t arg11 @ $s2, int64_t arg12 @ $s6, int64_t arg13 @ $s7, uint64_t arg14)
{
    *(arg7 + 0x6dd);
    
    if (arg10 != arg4)
    {
        *(arg9 - 0x320e);
        /* jump -> -0xffffffffffff8000 */
    }
    
    if (arg12 < 0)
    {
        *(arg6 - 0x4b0a);
        moveFromCoprocessorUnimplemented(2, 0x18, 0);
        /* undefined */
    }
    
    _setRightPart64(*(arg8 + 0x205c));
    _setRightPart64(arg14);
    
    if (arg8 != arg11)
        /* jump -> 0x1ea80 */
    
    /* jump -> 0x2cc4 */
}

int64_t sub_9d8(int64_t arg1, int64_t, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int32_t arg7 @ $t4, int64_t arg8 @ $s6)
{
    *(arg4 - 0x5013);
    
    if (arg8 == arg6)
        /* jump -> -0xffffffffffffd98c */
    
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_b60(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, void* arg7, int32_t arg8, int64_t arg9 @ $s0, void* arg10 @ $k0)
{
    *(arg7 + 0x6dd);
    
    if (arg9 == arg4)
        /* undefined */
    
    *(arg10 + 0x42cd) = arg8;
    /* jump -> -0xffffffffffff82ec */
}

int64_t sub_ef4(void* arg1 @ $t6, int64_t arg2 @ $t8)
{
    moveToCoprocessorUnimplemented(2, 0x11, 0x11, *(arg2 - &data_34f0));
    moveDwordToCoprocessorUnimplemented(2, 0xb, 0xb, *(arg1 + 0x11cb));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f20(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, void* arg7)
{
    /* unimplemented  {ceil.w.s $f21, $f27} */
    /* tailcall */
    return sub_f24(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

int64_t sub_f24(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg7)
{
    *(arg7 + 0x6c5);
    /* jump -> 0x375581c */
}

int64_t sub_1084(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $t5, void* arg10 @ $s1, int64_t arg11 @ $s6, int32_t arg12 @ $fp)
{
    *(arg8 + 0x518);
    _prefetch(0x1d, arg11 + 0x6e04);
    *(arg10 + 0x3e00) = arg9;
    /* unimplemented  {jalx 0xffedc80} */
    *(arg8 + 0x57e);
    /* jump -> 0xf75b810 */
}

int64_t sub_11d4()
{
    /* undefined */
}

int64_t sub_1214(int64_t, int64_t, int64_t arg3, int64_t arg4, int64_t arg5, int64_t, int64_t, void* arg8, void* arg9 @ $t7, int64_t arg10 @ $s0, int64_t arg11 @ $s3)
{
    *(arg8 + 0x5eb);
    void arg_0;
    
    if (arg3 != &arg_0)
    {
        *(arg8 + 0x6dd);
        /* undefined */
    }
    
    _setRightPart64(*(arg9 + 0x7733));
    
    if (arg10 < 0)
        /* jump -> 0x22f18 */
    
    /* jump -> 0x1ca34 */
}

int64_t sub_1234(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    int64_t arg_281b = arg8;
    *(arg7 - 0x723);
    
    if (arg8 != sub_1234)
    {
        moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
        /* undefined */
    }
    
    _prefetch(0xe, arg7 + 0xddd);
    /* undefined */
}

int64_t sub_1288(int64_t, int64_t, int64_t arg3, int64_t, int64_t, void* arg6, int64_t arg7 @ $v1, int64_t arg8 @ $s1, uint32_t arg9 @ $t8)
{
    *(arg6 + 0x200) = _getLeftPart32(arg9);
    int64_t $ra;
    *($ra - 0x6cf9);
    int64_t entry_$gp;
    
    if (entry_$gp != arg8)
        /* jump -> 0x1d0e8 */
    
    /* jump -> 0x12a8 */
}

int64_t sub_1944(int64_t arg1 @ $s0)
{
    /* unimplemented  {movf $zero, $s0, $fcc0} */
    
    if (arg1 > 0)
        /* undefined */
    
    /* jump -> 0x1958 */
}

int64_t sub_19a8(int32_t arg1 @ $s1)
{
    /* jump -> 0x800ac00 */
}

int64_t sub_2810(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v1, int64_t arg10 @ $t5, int64_t arg11 @ $t7)
{
    _setRightPart64(*(arg10 + &data_7268));
    
    if (arg9 == arg11)
        /* jump -> 0x1fe14 */
    
    char temp0 = 0;
    
    while ((arg8 + 0x206c) << temp0 & 0x8000000000000000)
        temp0 += 1;
    
    /* undefined */
}

int64_t sub_2904(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int32_t arg9 @ $v1, int64_t arg10 @ $t7, int16_t arg11 @ $s2, void* arg12 @ $s3, void* arg13 @ $k1)
{
    /* unimplemented  {jalx 0x58da194} */
    _setRightPart64(*(arg13 + 0x205f));
    char temp0 = 0;
    
    while (sub_2904 << temp0 & 0x8000000000000000)
        temp0 += 1;
    
    *(arg12 + 0x6f20) = arg11;
    
    if (arg9 == arg10)
        /* jump -> 0x1fef0 */
    
    /* undefined */
}

int64_t sub_2a08(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $v1, int64_t arg10 @ $s3, int64_t arg11 @ $k1)
{
    if (arg10 != arg10)
        /* jump -> 0xabd0 */
    
    /* unimplemented  {jalx 0x5d995e8} */
    _setRightPart64(0);
    /* undefined */
}

int64_t sub_2f04(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, int32_t arg9 @ $v1, int64_t arg10 @ $s3, int64_t arg11 @ $s5, int64_t arg12 @ $k1)
{
    _setLeftPart64(*(arg8 + 0x7220));
    
    if (arg11 != arg3)
        /* jump -> 0x1f8bc */
    
    _setRightPart64(*(arg9 + 0x205c));
    /* unimplemented  {jalx 0x8189a4} */
    /* undefined */
}

int64_t sub_30e8(int32_t arg1 @ $at, int32_t arg2 @ $v1, int64_t arg3 @ $s0)
{
    if (arg3 != sub_30e8)
        /* undefined */
    
    /* jump -> 0x30f8 */
}

int64_t sub_3138(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6, int64_t arg7, void* arg8)
{
    int32_t $v0;
    int32_t $s2;
    /* tailcall */
    return sub_408(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $v0, $s2);
}

int64_t sub_3160(void* arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, void* arg9 @ $v1, int64_t arg10 @ $t5, void* arg11 @ $s1, int64_t arg12 @ $s4)
{
    /* unimplemented  {nmsub.ps $f10, $f4, $f23, $f13} */
    
    if (arg12 != arg10)
        /* jump -> 0x3170 */
    
    _setLeftPart64(*(arg1 + 0x200));
    _setRightPart64(*(arg9 + 0x626b));
    _setRightPart64(*(arg11 + 0x6368));
    _setLeftPart64(*(arg8 + 0x2020));
    /* undefined */
}

int64_t sub_347c(int64_t arg1 @ $t4)
{
    if (0 != arg1)
        /* jump -> 0x5484 */
    
    /* jump -> 0x3488 */
}

int64_t sub_34d4(int64_t, void* arg2, int64_t, int64_t arg4, int64_t arg5, int32_t arg6 @ $v0, void* arg7 @ $t8, int32_t arg8 @ $fp)
{
    *(arg7 + 0x1f48);
    
    if (arg5 <= 0)
        /* jump -> -0xffffffffffff5144 */
    
    if (_checkLLBit() == true)
        *(arg2 + 0x2100) = arg8;
    
    /* undefined */
}

int64_t sub_3940(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $s1)
{
    if (arg10 == arg3)
        /* undefined */
    
    *(arg8 - 0x823);
    /* unimplemented  {jalx 0x3e375f8} */
    *(arg8 + 0x62f);
    /* jump -> 0x2dc8138 */
}

int64_t sub_3c40(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $s1, int64_t arg10 @ $s6, int64_t arg11 @ $t8, int64_t arg12 @ $k0, int64_t arg13 @ $k1)
{
    void arg_0;
    int64_t $t4_2 = &arg_0 ^ 0x652a;
    _prefetch(0x14, $t4_2 + 0x3b9d);
    
    if (sub_3c40 == arg10)
        /* jump -> -0xffffffffffff729c */
    
    _prefetch(0x14, $t4_2 + 0x3b54);
    
    if (arg8 != arg7)
        /* jump -> -0xffffffffffff72a8 */
    
    _prefetch(0x14, $t4_2 + 0x3b01);
    _prefetch(0x14, $t4_2 + 0x3bac);
    _setRightPart64(-0x404df2c36d57b05);
    int64_t $t4 = &arg_0 ^ 0x6f27;
    _prefetch(0x14, $t4 + 0x3bb6);
    _setRightPart64(-0x404df2c36d57b05);
    _prefetch(0x14, $t4 + 0x3bca);
    _setRightPart64(-0x404df2c36d57b05);
    int64_t $ra;
    int64_t $t4_1 = $ra ^ 0x6f27;
    _prefetch(0x14, $t4_1 + 0x3bf3);
    _setRightPart64(-0x404df2c36d57b05);
    _prefetch(0x14, $t4_1 + 0x3b11);
    /* undefined */
}

int64_t sub_3ce0(int64_t arg1 @ $t4, int64_t arg2 @ $k1)
{
    _prefetch(0x14, arg1 + 0x3b18);
    /* unimplemented  {jalx 0x8873650} */
    _prefetch(0x14, arg1 + 0x3b1c);
    /* undefined */
}

int64_t sub_3cf4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $at, int64_t arg8 @ $t4)
{
    _prefetch(0x14, arg8 + 0x3b3b);
    int64_t entry_$gp;
    
    if (arg7 == (entry_$gp ^ 0x5b24))
        /* jump -> -0xffffffffffff7350 */
    
    _prefetch(0x14, arg8 + 0x3b7e);
    _prefetch(0x14, arg8 + 0x3bc1);
    /* undefined */
}

int64_t sub_3dd8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $at, int64_t arg8 @ $t4, int64_t arg9 @ $s0, int64_t arg10 @ $t8, int64_t arg11 @ $k0, int64_t arg12 @ $k1)
{
    _prefetch(0x14, arg8 + &data_3b06);
    _prefetch(0x14, arg8 + 0x3b18);
    _setLeftPart64(*(arg9 - 0x326c));
    _prefetch(0x14, arg8 + 0x3b5a);
    _setRightPart64(*(arg9 - 0x3273));
    _prefetch(0x14, arg8 + 0x3b1a);
    _setRightPart64(*(arg10 - 0x3273));
    _prefetch(0x14, arg8 + &data_3b00);
    
    if (arg7 == arg9)
        /* jump -> -0xffffffffffff7464 */
    
    _prefetch(0x14, arg8 + 0x3ba3);
    _prefetch(0x14, arg8 + 0x3b4c);
    /* undefined */
}

int64_t sub_4714(int64_t arg1 @ $t4, int64_t arg2 @ $t7, int64_t arg3 @ $t8, int64_t arg4 @ $k0, int64_t arg5 @ $fp)
{
    _prefetch(1, arg2 + &data_3b00);
    /* jump -> -0xffffffffffff7d70 */
}

int64_t sub_50c0(int64_t arg1 @ $v0, void* arg2 @ $t7, int32_t arg3 @ $k0)
{
    *(arg2 + 0x5223);
    void arg_0;
    
    if (arg1 != &arg_0)
        /* jump -> sub_16964-0xc8e0 */
    
    /* jump -> 0x50d4 */
}

int64_t sub_5104(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s0, void* arg12 @ $s6, int64_t arg13 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x301));
    _prefetch(0x1e, arg10 + 0xf21);
    _prefetch(0x1e, arg9 + 0x9e1);
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg13 != &arg_0)
    {
        *(arg12 + 0x46ff) = &arg_0;
        /* jump -> -0xffffffffffffc654 */
    }
    
    *(arg8 + 0x4dd);
    /* undefined */
}

int64_t sub_5264(int64_t arg1 @ $zero, int64_t arg2 @ $s3, int64_t arg3 @ $s7, int64_t arg4 @ $k0)
{
    _setRightPart64(*(arg3 - 0x6a45));
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    
    if (arg4 == arg2)
        /* jump -> -0xffffffffffffc824 */
    
    /* undefined */
}

int64_t sub_5b98(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $at, uint64_t arg10 @ $s1, void* arg11 @ $s6, int64_t arg12 @ $s7, int32_t arg13 @ $k0, int32_t arg14 @ $k1)
{
    void arg_0;
    *(arg11 + 0x70ff) = &arg_0;
    *(arg7 - 0x323);
    
    if (arg12 != &arg_0)
    {
        *(arg11 + 0x46ff) = &arg_0;
        /* jump -> -0xffffffffffffd0dc */
    }
    
    *(arg10 - 0x12b5) = _getLeftPart64(arg10);
    *(arg9 - 0x322e) = _getRightPart64(arg10);
    int64_t $t7;
    int32_t $ra;
    $t7 = 0x775b810(arg1, arg2, *(arg8 + 0x573));
    *($t7 - 0x36df);
    
    if (_checkLLBit() == true)
        *(arg12 - 0x3202) = $ra;
    
    0xf75b810();
    /* undefined */
}

int64_t sub_5cb4(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $t5, int32_t arg10 @ $t6, int64_t arg11 @ $t7, int64_t arg12 @ $s3, void* arg13 @ $s6, int64_t arg14 @ $s7)
{
    *(arg7 - 0xd23);
    
    if (arg14 != arg12)
    {
        data_0 = arg8;
        data_4 = arg8 >> 0x20;
        /* jump -> -0xffffffffffffd1f4 */
    }
    
    _prefetch(6, arg9 + 0xd38);
    _setRightPart64(-0x2206221e36de0d01);
    _prefetch(0x17, arg11 + 0x5ae1);
    
    if (_checkLLBit() == true)
        *(arg13 + 0x56f3) = arg10 & 0x7efa;
    
    *(arg7 - 0xb23);
    /* undefined */
}

int64_t sub_5e44(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $t5, int64_t arg10 @ $s3, int64_t arg11 @ $s7)
{
    *(arg7 - 0xd23);
    
    if (arg11 == arg10)
    {
        _prefetch(0x11, arg9 + 0xddd);
        /* undefined */
    }
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    /* jump -> -0xffffffffffffd384 */
}

int64_t sub_6188(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t5, void* arg9 @ $s6, int64_t arg10 @ $s7)
{
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg10 != &arg_0)
    {
        *(arg9 + 0x46ff) = &arg_0;
        /* jump -> -0xffffffffffffd6c8 */
    }
    
    _prefetch(0x11, arg8 + 0xddd);
    /* undefined */
}

int64_t sub_641c(int64_t arg1 @ $v0, void* arg2 @ $s0)
{
    int64_t $ra;
    _setLeftPart32(*($ra - 0x58e0));
    *(arg2 + 0x2102) = arg1;
    /* jump -> 0xcea33ec */
}

int64_t sub_6500(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5)
{
    data_911a = _getRightPart64(0);
    _setLeftPart64(*(arg5 - 0x1e1f));
    /* jump -> 0x4039734 */
}

int64_t sub_6578(void* arg1 @ $s3, int64_t arg2 @ $s7)
{
    *(arg1 + 0x3a5b) = arg2;
    /* undefined */
}

int64_t sub_65c8(int64_t, int64_t, int64_t arg3, int64_t arg4 @ $s2)
{
    void* $ra;
    *($ra + 0xfdd) = arg3;
    /* jump -> 0x21f75f8 */
}

int64_t sub_69a8(int64_t arg1 @ $zero, int64_t arg2 @ $at, int64_t arg3 @ $v0, int64_t arg4 @ $s4)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    
    if (arg2 != arg3)
        /* jump -> -0xfffffffffffe8980 */
    
    /* undefined */
}

int64_t sub_6ce8(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t, void* arg7, int32_t arg8 @ $at, void* arg9 @ $t5, void* arg10 @ $t6, int64_t arg11 @ $t7, int64_t arg12 @ $s0)
{
    *(arg7 + 0x6dd);
    
    if (arg12 != arg4)
    {
        *(arg11 - 0x1a23);
        /* jump -> -0xffffffffffffe474 */
    }
    
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg10 + 0x7e03) = &arg_0;
    *(arg9 + 0x228);
    /* undefined */
}

int64_t sub_6d6c(int64_t arg1 @ $v0, int64_t arg2 @ $v1, int64_t arg3 @ $t7, int64_t arg4 @ $s0)
{
    _prefetch(6, arg3 + 0x6dc9);
    _prefetch(6, arg3 + 0x6dc9);
    
    if (arg4 <= 0)
        /* jump -> 0x6d78 */
    
    _cache(2, arg1 - 0x1e3d);
    _setLeftPart64(*(arg2 - 0x3272));
    uint64_t cop0_Index;
    moveDwordFromCoprocessor0(cop0_Index);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_6de4(int64_t arg1 @ $t7, int64_t arg2 @ $fp)
{
    *(arg1 - &data_34db);
    moveToCoprocessorUnimplemented(2, 5, 5, 0x2602060040052603);
    moveToCoprocessorUnimplemented(2, 5, 5, 0xf000e000d0007);
    moveToCoprocessorUnimplemented(2, 0x17, 0x17, *(arg2 - &data_1911));
    /* jump -> 0x8eabfd8 */
}

int64_t sub_6fb0(int64_t, int64_t, int64_t, int64_t arg4, void* arg5 @ $at, int64_t arg6 @ $s5)
{
    *(arg4 - 0x3401) = _setLeftPart32(*(arg5 + 0x3a));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_6fc8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_6fe8(int64_t, int64_t, int64_t arg3, int64_t arg4, int64_t arg5 @ $zero, int64_t arg6 @ $at, int64_t arg7 @ $s5, int32_t arg8 @ $s6, int64_t arg9)
{
    moveToCoprocessorUnimplemented(2, 0x1f, 0x1f, arg9);
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    *(arg4 - 0x12c7) = arg8;
    *(arg4 - 0x3401) = arg8;
    moveToCoprocessorUnimplemented(2, 1, 1, *((arg3 | 0x3aac) - sub_6578));
    /* undefined */
}

int64_t sub_7034(int64_t, int64_t, void* arg3)
{
    _setLeftPart32(*(arg3 + 0x5ec2));
    moveFromCoprocessorUnimplemented(2, 0x10, 0);
    /* undefined */
}

int64_t sub_704c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, uint64_t arg7, void* arg8, int32_t arg9 @ $t7, int64_t arg10 @ $s3, int64_t arg11 @ $fp)
{
    *(arg11 - &data_1697) = _getRightPart64(arg7);
    *(arg8 + 0x24ca) = arg9 - 0x7833;
    moveDwordToCoprocessorUnimplemented(2, 0x10, 0x10, *(arg10 - "<NBA1F02V1.0ABCDEFG1234"));
    /* jump -> 0xbd943b4 */
}

int64_t sub_7128()
{
    /* undefined */
}

int64_t sub_7134(int64_t arg1 @ $zero, int32_t arg2 @ $t4, int64_t arg3 @ $t5, int64_t arg4 @ $t6, void* arg5 @ $s6)
{
    if (arg5 >= 0)
        /* jump -> 0x13704 */
    
    *(arg5 + 0x300c) = 0;
    
    if (arg4 >= 0)
        /* jump -> 0x13718 */
    
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    _prefetch(0xd, arg3 + &data_6c24);
    /* jump -> 0x887b21c */
}

int64_t sub_8080(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $v1, int64_t arg8 @ $t5, int64_t arg9 @ $t6, void* arg10 @ $s0, int64_t arg11 @ $s3, int64_t arg12 @ $s6)
{
    *(arg11 - &data_3554) = arg7;
    
    if (arg9 != arg8)
        /* jump -> 0x808c */
    
    int64_t $ra;
    _setLeftPart64(*($ra - 0x48e0));
    *(arg10 + 0x282f) = arg7;
    /* undefined */
}

int64_t sub_80a0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8)
{
    *(arg8 - 0x491);
    int64_t $a3;
    int64_t $t1;
    int32_t $t9;
    $a3 = syscall();
    
    if ($t1 == $a3)
        /* jump -> -0xfffffffffffeb914 */
    
    /* undefined */
}

int64_t sub_80e4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8)
{
    *(arg8 - 0x491);
    int64_t $a3;
    int64_t $t1;
    int32_t $t9;
    $a3 = syscall();
    
    if ($t1 == $a3)
        /* jump -> -0xfffffffffffeb958 */
    
    /* undefined */
}

int64_t sub_81d4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8228(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $t5, void* arg7 @ $t6, int64_t arg8 @ $t7, int64_t arg9 @ $s1, int64_t arg10 @ $s7, void* arg11 @ $k1)
{
    *(arg11 + 0x2600) = arg8;
    *(arg5 + 0x1127);
    _setLLBit(true);
    
    if (arg5 != arg9)
        /* jump -> 0x8238 */
    
    _prefetch(3, arg6 + 0xfd1);
    *(arg7 + 0x210a);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_8278(int64_t, int64_t, int64_t, void* arg4, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $fp)
{
    *(arg4 + 0x6328) = arg9;
    *(arg8 - 0x2e8);
    /* jump -> 0x375fbf0 */
}

int64_t sub_8318(int64_t arg1, int64_t arg2)
{
    if (!0x449e38(arg1, arg2, _setRightPart64(-0x323ef3eed871e6dd)))
        /* jump -> -0xffffffffffffba28 */
    
    /* undefined */
}

int64_t sub_8484(int64_t arg1 @ $v1, void* arg2 @ $s0, int64_t arg3 @ $s6)
{
    *(arg2 + 0x2016) = arg1;
    /* undefined */
}

int64_t sub_84a0(void* arg1 @ $s7, int64_t arg2 @ $fp)
{
    *(arg1 + 0x128) = arg2;
    /* jump -> 0xb75fbfc */
}

int64_t sub_85a0(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $s0)
{
    *(arg10 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…");
    *(arg7 - 0x123);
    
    if (arg5 != arg9)
        /* jump -> 0x85ac */
    
    /* unimplemented  {jalx 0xf75bbf8} */
    /* unimplemented  {jalx 0xf75bbf8} */
    *(arg8 - 0xdd);
    /* undefined */
}

int64_t sub_85bc(int64_t arg1, int64_t arg2)
{
    if (!0x449e38(arg1, arg2, _setRightPart64(0x278e192323110c00)))
        /* jump -> -0xffffffffffffbcc8 */
    
    /* undefined */
}

int64_t sub_85f0(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $t4, int64_t arg7 @ $s0)
{
    *(arg7 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…");
    
    if (arg5 == arg6)
        /* undefined */
    
    /* jump -> 0x85fc */
}

int64_t sub_8628(int64_t arg1, int64_t arg2)
{
    /* unimplemented  {jalx 0xf75f810} */
    
    if (!0x449e38(arg1, arg2, _setRightPart64(-0x323ef3eed871e6dd)))
        /* jump -> -0xffffffffffffbd38 */
    
    /* undefined */
}

int64_t sub_8660(int64_t arg1, int64_t arg2)
{
    if (!0x449e38(arg1, arg2, _setRightPart64(0x278e192323dd5efe)))
        /* jump -> -0xffffffffffffbd6c */
    
    /* undefined */
}

int64_t sub_86bc(int64_t arg1 @ $v1, int64_t arg2 @ $s7)
{
    _setRightPart64(*(arg2 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    data_a9df = arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_878c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $v1, int64_t arg8 @ $s7, int64_t arg9 @ $t8)
{
    _setRightPart64(*(arg8 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    data_aaaf = arg7;
    *(arg9 - 0x2e2f);
    *(arg6 - 0x716);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_87bc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8818()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8858(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t4, int64_t arg9 @ $t8)
{
    *(arg7 - 0x33);
    
    if (arg9 != arg8)
        /* jump -> 0x8864 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8894(int64_t arg1, int64_t arg2)
{
    if (!0x449e38(arg1, arg2, _setRightPart64(0x278e192323110400)))
        /* jump -> -0xffffffffffffbfa0 */
    
    /* undefined */
}

int64_t sub_88b8(int64_t arg1, int64_t arg2)
{
    if (!0x449e38(arg1, arg2, _setRightPart64(0x278e192323110600)))
        /* jump -> -0xffffffffffffbfc4 */
    
    /* undefined */
}

int64_t sub_88f4(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $v0, int64_t arg7 @ $t5, int64_t arg8 @ $t7, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s7, int64_t arg12 @ $k0, void* arg13 @ $k1)
{
    *(arg13 + 0x2600) = arg8;
    *(arg5 + 0x1127);
    _setLLBit(true);
    
    if (arg5 != arg10)
    {
        *(arg9 + " hang up      Card is not valid   Please hang up      Card is not valid   Please "
        "hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
        "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  "
        "on your card        Dial your number    Credit:             Call ends in    se…");
        /* undefined */
    }
    
    int64_t $ra;
    
    if (arg11 == $ra)
        /* jump -> 0x8c3c */
    
    if (arg12 == arg7)
        /* jump -> 0x19cc0 */
    
    /* jump -> 0x8c40 */
}

int64_t sub_8918(int64_t arg1, int64_t arg2, int64_t, int64_t, void* arg5, int64_t arg6 @ $at, int64_t arg7 @ $t7, int64_t arg8 @ $s1, void* arg9 @ $k1)
{
    *(arg9 + 0x2600) = arg7;
    *(arg5 + 0x1127);
    _setLLBit(true);
    
    if (arg5 == arg8)
        /* undefined */
    
    /* jump -> 0x8928 */
}

int64_t sub_89e0(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $t5)
{
    if (arg5 != arg6)
        /* jump -> 0x89ec */
    
    _prefetch(0x11, arg7 + 0xddd);
    _prefetch(0x15, arg5 + 0xa21);
    /* undefined */
}

int64_t sub_89f0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_8aac(int64_t arg1 @ $t7, void* arg2 @ $k1)
{
    *(arg2 + 0x2600) = arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8b18(int64_t arg1 @ $s0)
{
    *(arg1 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…");
    /* undefined */
}

int64_t sub_8b3c(int64_t arg1 @ $s0)
{
    *(arg1 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…");
    /* undefined */
}

int64_t sub_8bd0()
{
    int64_t $a3;
    int64_t $t1;
    int32_t $t9;
    $a3 = syscall();
    
    if ($t1 == $a3)
        /* jump -> -0xfffffffffffec43c */
    
    /* undefined */
}

int64_t sub_8c98(int64_t, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $t6, int32_t arg9 @ $s1, int64_t arg10 @ $s3, int32_t arg11 @ $s5, int32_t arg12 @ $s7, int64_t arg13 @ $t8, int32_t arg14 @ $fp)
{
    _prefetch(1, arg8 + 0xc11);
    *(arg7 - 0xed);
    
    if (arg13 == arg10)
        /* undefined */
    
    /* jump -> 0x8cb4 */
}

int64_t sub_8cc8(int64_t arg1 @ $v1, int64_t arg2 @ $s7)
{
    _setRightPart64(*(arg2 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    data_afeb = arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_8d98()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_8df8(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $t5, int64_t arg8 @ $t6, int32_t arg9 @ $s1)
{
    _prefetch(1, arg8 + 0xc11);
    int32_t entry_$gp;
    uint64_t $t6 = entry_$gp + 0x19e5;
    _prefetch(3, arg7 + 0xfd1);
    *($t6 - 0x32df);
    _setLLBit(true);
    
    if (_checkLLBit() == true)
        *($t6 + 0x2101) = arg6;
    
    /* jump -> 0xb77e774 */
}

int64_t sub_8ee8()
{
    /* unimplemented  {jalx 0x7edf798} */
    /* undefined */
}

int64_t sub_8f58(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, void* arg9 @ $s4)
{
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg9 + 0x183b));
    *(arg8 + 0x4fe);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, 
        *(arg1 - "rd     Please retry      High Value Call    Please use a card  Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
    "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under dial "
    "pad   Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
    "insert card  or deposit          Please in…"));
    
    if (arg6 >= 0)
        /* jump -> 0x8f68 */
    
    void* $ra;
    _setRightPart64(*($ra + 0x5b6e));
    moveDwordFromCoprocessorUnimplemented(2, 0x1b, 0);
    /* undefined */
}

int64_t sub_8f88(void* arg1, int16_t arg2 @ $s0, int64_t arg3 @ $s4, int32_t arg4 @ $s6, int64_t arg5 @ $k1)
{
    int64_t $a3 = arg5 < -0x12a5 ? 1 : 0;
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg1 + 0x7ba5));
    _setRightPart64(*(arg5 - 0x5ba0));
    int64_t $t0 = arg4 - 0x7251;
    *($a3 - &data_1980) = arg2;
    data_97bb = _getRightPart64($t0);
    _prefetch(0xd, arg3 - 0x980);
    *($a3 - 0x19e0) = arg2;
    data_99bb = _getRightPart64($t0);
    int64_t entry_$gp;
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(entry_$gp - 0x9f8));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_902c(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t7, int16_t arg10 @ $s0)
{
    int64_t $s7 = *(arg8 - 0x1c6);
    int64_t entry_$gp;
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(entry_$gp - 0x19b1));
    data_b25f = _getRightPart64(0);
    *($s7 - 0x19fd) = arg10;
    data_aa5f = _getRightPart64(0);
    *(arg4 - &data_1960) = arg10;
    data_a25f = _getRightPart64(0);
    *(arg9 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg10;
    int64_t var_48e0 = arg2;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_90f4(int64_t arg1 @ $s6)
{
    /* jump -> 0xcb4634 */
}

int64_t sub_9264(int64_t, int64_t, int64_t arg3, void* arg4, int64_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $s0, int64_t arg10 @ $s6, int64_t arg11 @ $s7)
{
    _setRightPart64(*(arg9 + 0x6776));
    _setRightPart64(*(arg4 + 0xfae));
    *(arg8 - 0x223);
    _setRightPart64(0x73dd6e06dd66077e);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* undefined */
    
    /* jump -> 0x927c */
}

int64_t sub_92ac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $s6, void* arg10 @ $t8)
{
    *(arg8 + 0x46f);
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg10 + 0x110a));
    int64_t $t3;
    int64_t $t6;
    $t3 = syscall();
    *($t3 - 0x123);
    
    if ($t6 == arg9)
        /* undefined */
    
    /* jump -> 0x92c8 */
}

int64_t sub_92f0(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $s1, void* arg11 @ $s6, int64_t arg12 @ $s7)
{
    void arg_0;
    *(arg11 + 0x66ff) = &arg_0;
    *(arg8 - 0x123);
    
    if (arg5 != arg7)
    {
        /* unimplemented  {jalx 0x3fc6328} */
        moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
        /* undefined */
    }
    
    if (_checkLLBit() == true)
        *(arg4 - 0x4813) = arg9;
    
    if (arg10 == arg5)
        /* jump -> sub_b6d4+4 */
    
    /* jump -> sub_9358+0x10 */
}

int64_t sub_932c(int64_t arg1 @ $s5)
{
    /* undefined */
}

int64_t sub_933c(int32_t arg1 @ $at, int64_t arg2 @ $t5, int16_t arg3 @ $s7)
{
    *(arg2 - 0x12ae) = arg3;
    moveDwordFromCoprocessorUnimplemented(2, 0x11, 0);
    /* undefined */
}

int64_t sub_9358(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $v1, int64_t arg11 @ $s0, int64_t arg12 @ $s1, int64_t arg13 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg4 - 0x4813) = arg9;
    
    if (arg12 != arg5)
    {
        *(arg8 - 0x13);
        /* undefined */
    }
    
    if (arg10 == arg4)
        /* jump -> sub_b6d4+0x1f6dc */
    
    /* jump -> 0xb6e4 */
}

void sub_9370() __noreturn
{
    /* unimplemented  {cop2 0x13afbc5} */
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    breakpoint();
}

int64_t sub_93f0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, void* arg9 @ $s6)
{
    void arg_0;
    *(arg9 + &data_74ff) = &arg_0;
    *(arg8 + 0x4b7);
    *(arg9 + 0x66ff) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_94d0(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $zero, void* arg8 @ $t7)
{
    *(arg8 + 0x43d8);
    *(arg6 - 0x2a73);
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    *(arg6 + 0xb00);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9554(void* arg1 @ $s6)
{
    void arg_0;
    *(arg1 + 0x66ff) = &arg_0;
    /* unimplemented  {jalx 0xff775b8} */
    /* jump -> 0xf878774 */
}

int64_t sub_96c4()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_98b4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7)
{
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

int64_t sub_98c0(int64_t, int64_t, char arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $v0)
{
    *(arg10 - 0x2e2f) = arg3;
    *(arg8 - 0x4bd8);
    _setLLBit(true);
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    /* jump -> 0xeb4234 */
}

int64_t sub_9930(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t5, void* arg10 @ $t6)
{
    *(arg10 + 0x75fa);
    *(arg8 - 0x4df);
    _prefetch(0xc, arg9 + 0x46e1);
    /* jump -> 0x9944 */
}

int64_t sub_9974(int64_t, void* arg2, int64_t arg3 @ $s1, int64_t arg4 @ $s5)
{
    _cache(0x17, arg4 + 0x2856);
    *(arg2 + 0x204e);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9a50(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7 @ $zero, void* arg8 @ $at, int64_t arg9 @ $s7)
{
    *(arg8 + 0x2b23) = _getRightPart64(arg5);
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    _prefetch(0x14, arg6 + 0xae1);
    bool $fcc0;
    
    if ($fcc0)
    {
        int64_t $t5;
        void* $s0;
        int32_t $k0;
        /* tailcall */
        return sub_9a68(arg1, arg2, arg3, arg4, arg5, arg6, $t5, $s0, arg9, $k0);
    }
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9a68(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $t5, void* arg8 @ $s0, int64_t arg9 @ $s7, int32_t arg10 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 - 0x7d75) = arg10;
    
    *(arg8 + 0x2012) = arg7;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9ab0(int64_t arg1 @ $t6)
{
    _prefetch(1, arg1 + 0xc09);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9b10(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t* arg6)
{
    *arg6;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9ba0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, void* arg7 @ $t5, int64_t arg8 @ $t7, int64_t arg9 @ $s0, int64_t arg10 @ $s6)
{
    *(arg7 + 0x2008);
    *(arg8 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x401));
    _prefetch(0x1e, arg8 + 0xfdd);
    uint64_t $a0 = _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use "
    "a card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please i…"));
    void* $ra;
    *($ra + 0x5219) = _getRightPart64(arg10 ^ 0x8de6);
    
    if (arg5 >= 0)
        (&data_0)($a0);
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9c18(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $t5, int64_t arg11 @ $t7)
{
    /* unimplemented  {jalx 0x7fb75f8} */
    *(arg8 + 0x2600) = arg11;
    *(arg8 - 0x423);
    
    if (arg10 == arg9)
        /* undefined */
    
    /* jump -> 0x9c28 */
}

int64_t sub_9c30(int64_t, int64_t arg2, void* arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $v1, int64_t arg11 @ $t7, int64_t arg12 @ $s1, int64_t arg13 @ $s3, int64_t arg14 @ $s5, void* arg15 @ $s6, int64_t arg16 @ $s7, int64_t arg17 @ $fp)
{
    _setRightPart64(*(arg3 + 0x6dfd));
    *(arg8 + 0x511);
    _setRightPart32(*-0xffffffffffffb7ea);
    
    if (arg15 == arg9)
    {
        *(arg8 + 0x8b7);
        /* jump -> -0xffffffffffff9df0 */
    }
    
    *(arg15 + 0x6cdd);
    _setLLBit(true);
    _setRightPart64(*(arg16 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg10 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg17;
    *(arg14 - 0x4836) = arg2;
    *(arg12 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg11;
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_9dbc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s7)
{
    *(arg8 - 0x523);
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_9df0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6)
{
    *(arg6 - 0x3373);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_9e44(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8)
{
    *(arg8 + 0x5e5);
    void arg_0;
    
    if (arg3 == &arg_0)
        /* undefined */
    
    /* jump -> 0x9e4c */
}

int64_t sub_9ea4(int64_t arg1 @ $s7)
{
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    moveDwordFromCoprocessorUnimplemented(2, 0xe, 0);
    /* undefined */
}

int64_t sub_9ecc(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $s1, int64_t arg11 @ $s7)
{
    void* $a2 = *(arg8 - 0x582);
    *(arg8 - 0x623);
    void arg_0;
    *($a2 + 0x74fd) = &arg_0;
    int64_t entry_$gp;
    
    if (entry_$gp != arg10)
        /* jump -> 0x14b4 */
    
    *(arg8 - 0x323);
    *($a2 + 0x66fd) = arg11 + 0x116f;
    /* undefined */
}

int64_t sub_9f4c(int64_t arg1 @ $zero, int64_t arg2 @ $k1)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0xeb3634 */
}

int64_t sub_9ff0()
{
    /* undefined */
}

int64_t sub_a15c(int64_t, int64_t, void* arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $t7, int64_t arg12 @ $s7, int64_t arg13 @ $t8, void* arg14 @ $k1)
{
    _setRightPart64(*(arg12 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg8 - 0x5a23) = arg10;
    _setRightPart64(*(arg12 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg8 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please use "
    "a card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert car…") = arg12;
    *(arg14 + 0x2600) = arg11;
    *(arg8 - 0x323);
    
    if (arg9 != arg13)
        /* jump -> 0xa178 */
    
    void arg_0;
    *(arg3 + 0x72fd) = &arg_0;
    *(arg8 - 0x123);
    /* undefined */
}

int64_t sub_a1e8(int64_t arg1 @ $zero, int64_t arg2 @ $s5)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveDwordFromCoprocessorUnimplemented(2, 0x12, 0);
    /* undefined */
}

int64_t sub_a28c(int64_t arg1 @ $zero, int64_t arg2 @ $t6, int64_t arg3 @ $s7, int64_t arg4 @ $k1)
{
    _setRightPart64(*(arg3 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg4 - 0x5a23) = arg2;
    _setRightPart64(*(arg3 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg4 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please use "
    "a card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert car…") = arg3;
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_a3a8(int64_t arg1 @ $s4, int64_t arg2 @ $s6, void* arg3 @ $t8)
{
    void arg_0;
    *(arg2 + &data_74ff) = &arg_0;
    *(arg3 + 0x732a);
    _setLLBit(true);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, 
        *(arg1 - "etry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or dep…"));
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_a3d0(int64_t arg1, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $s4, int64_t arg7 @ $s6, int64_t arg8 @ $s7)
{
    *(arg5 + 0x83a);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg6 - 0x1902));
    data_ae03 = _getRightPart64(arg5);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg1 - 0x9ff));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_a3f4(void* arg1 @ $t6)
{
    *(arg1 + 0x7efb);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_a42c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s1, int64_t arg9 @ $s7)
{
    *(arg7 - 0x923);
    
    if (arg9 == arg9)
        /* undefined */
    
    if (!arg8)
        /* jump -> 0xd7ac */
    
    /* jump -> 0xa43c */
}

int64_t sub_b01c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0xe8);
    *(arg8 - 0x123);
    /* jump -> 0x4850000 */
}

int64_t sub_b220(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $t7, void* arg9 @ $s3)
{
    _prefetch(0x13, arg7 + 0xcda);
    /* unimplemented  {jalx 0x55ceb40} */
    int64_t $a2 = *(arg8 - 0x7f49);
    *(arg9 + 0x5721);
    _setLLBit(true);
    /* tailcall */
    return sub_39734(arg1, arg2, $a2, arg4, arg5, arg6, arg7);
}

int64_t sub_b28c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s7)
{
    *(arg8 - 0x323);
    
    if (arg10 == arg9)
        /* undefined */
    
    if (_checkLLBit() == true)
        *(arg6 + 0x28f1) = arg7;
    
    /* jump -> 0x1ff3c */
}

int64_t sub_b2a4(int64_t arg1 @ $s1, void* arg2 @ $s2)
{
    moveToCoprocessorUnimplemented(2, 2, 2, *(arg2 + 0x5321));
    /* jump -> 0xb2b0 */
}

int64_t sub_b3b8(int64_t, int64_t, void* arg3, int64_t, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $v1, int64_t arg11 @ $t7, int64_t arg12 @ $s2, void* arg13 @ $s3, void* arg14 @ $s4, int32_t arg15 @ $s5, int64_t arg16 @ $s7)
{
    int64_t entry_$gp;
    
    if (_checkLLBit() == true)
        *(entry_$gp - "an't Validate Card     Please retry      High Value Call    Please use a card  "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial "
        "the number Insert card in slot    under dial pad   Check orientation ofcard, then "
        "re-insertPlease completely   insert your card    Please insert card  or deposit   …") =
            arg15;
    void arg_0;
    *(arg3 + 0x66fd) = &arg_0;
    /* unimplemented  {jalx 0xf75bbf0} */
    
    if (arg5 == arg6)
    {
        _setRightPart64(*(arg14 + 0x202b));
        *(arg8 - 0x923);
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    _prefetch(0x18, arg7 + 0x43e1);
    moveToCoprocessorUnimplemented(2, 0x15, 0x15, *(arg13 + 0x57dd));
    uint64_t $fp = _setRightPart64(*(arg16 - "ard     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit          Please "
    "i…"));
    *($fp - 0x7da9) = arg10;
    /* unimplemented  {jalx 0x7db75d0} */
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x8ef);
    *(arg11 - 0x4813) = arg16;
    
    if ((arg14 ^ 0xfbb7) != arg12)
        /* jump -> 0xb3fc */
    
    *($fp + 0x77f2) = &arg_0;
    /* jump -> 0x28954 */
}

int64_t sub_b410(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x8dd);
    /* unimplemented  {jalx 0xfcf75b8} */
    /* jump -> 0xf878774 */
}

int64_t sub_b468(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $v0, int64_t arg7 @ $s1, int64_t arg8 @ $k0, int32_t arg9 @ $k1)
{
    data_ec82 = _getRightPart64(arg5);
    
    if (_checkLLBit() == true)
        *(arg8 - 0x1ee8) = arg9;
    
    int64_t entry_$gp;
    
    if (entry_$gp == arg6)
        /* jump -> sub_17118-0x12574 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_b4a8(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero, int32_t arg10 @ $s7, int64_t arg11 @ $k1)
{
    /* unimplemented  {jalx 0xf75bbd8} */
    *(arg11 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg10;
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x882);
    /* jump -> 0xb75bbd8 */
}

void sub_b53c(void* arg1 @ $at) __noreturn
{
    *(arg1 + 0xd1a) = _getRightPart64(0);
    breakpoint();
}

int64_t sub_b56c(int64_t, int64_t arg2, int64_t arg3, int64_t arg4, int64_t, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $v0, void* arg10 @ $v1, int64_t arg11 @ $s5, int64_t arg12 @ $s6, int64_t arg13 @ $s7)
{
    *(arg8 - 0x23);
    *(_setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please i…"))
        - 0x7da9) = arg10;
    
    if (arg2 != arg13)
        /* jump -> 0xb584 */
    
    _prefetch(0x1e, arg7 + 0x9e1);
    
    if (_checkLLBit() == true)
        *((arg12 < -0x7013 ? 1 : 0) + 0x75fb) = arg7;
    
    *(*(arg10 + 0x7db4) + 0x4b7);
    /* undefined */
}

int64_t sub_b590(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int32_t arg8 @ $v1, int32_t arg9 @ $t4, void* arg10 @ $t6, int64_t arg11 @ $s5)
{
    _prefetch(0xc, arg5 + &data_44e1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x7557) = arg8;
    
    if (sub_b590 != arg7)
        /* jump -> -0xffffffffffffdbe4 */
    
    /* jump -> 0xb5ac */
}

void sub_b5d8(int64_t, int64_t, int64_t, int64_t, void* arg5) __noreturn
{
    *(arg5 + 0x321);
    breakpoint();
}

int64_t sub_b5ec()
{
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_b698(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg7, int64_t arg8 @ $s7, void* arg9 @ $k1)
{
    *(arg9 + 0x5721);
    _setLLBit(true);
    
    if (_checkLLBit() == true)
        *(arg8 - 0x1a33) = arg7;
    
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_b6c4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int32_t arg7 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 - &data_3573) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_b6d4(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $v1, int64_t arg6 @ $s1)
{
    if (arg5 == arg4)
        /* undefined */
    
    /* jump -> 0xb6e4 */
}

int64_t sub_b7c8(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $t7, int64_t arg7 @ $s1, void* arg8 @ $k1)
{
    *(arg8 + 0x2600) = arg6;
    *(arg5 + 0x1127);
    _setLLBit(true);
    
    if (arg5 == arg7)
        /* undefined */
    
    /* jump -> 0xb7d4 */
}

int64_t sub_b838(int64_t arg1 @ $at, void* arg2 @ $t6, int32_t arg3 @ $k1)
{
    void arg_0;
    *(arg2 + 0x66fe) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_b8a8(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $s0, void* arg10 @ $s6)
{
    void arg_0;
    *(arg10 + 0x72ff) = &arg_0;
    *(arg8 + 0x4dd);
    
    if (arg10 == &arg_0)
    {
        int64_t $k0;
        /* tailcall */
        return sub_b8c0(arg1, arg9 + 0x1104, arg3, arg4, arg5, arg6, arg9, $k0, arg7, -0xb8a8);
    }
    
    *-0xffffffffffff4535;
    /* undefined */
}

int64_t sub_b8c0(int64_t arg1, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6, int64_t arg7 @ $s0, int32_t arg8 @ $k0)
{
    _setRightPart64(*(arg7 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    
    if (arg6 < 0)
        /* jump -> 0xb8cc */
    
    data_cdb7 = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_b930(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int32_t arg9 @ $k0)
{
    *(arg8 + 0x511);
    void* $s3;
    int64_t $s7;
    /* tailcall */
    return sub_6578($s3, $s7);
}

int64_t sub_b93c(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $zero, int64_t arg10 @ $s0, int64_t arg11 @ $s6)
{
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 + 0x4dd);
    void arg_0;
    
    if (arg11 == &arg_0)
        /* jump -> 0xb954 */
    
    *-0xffffffffffff40a1;
    /* undefined */
}

int64_t sub_b9b8(int64_t, int64_t, int32_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, void* arg10 @ $s0, int64_t arg11 @ $k1)
{
    *(arg10 + 0x2807) = arg11;
    *(arg8 - 0xc02);
    
    if (arg9 > 0)
        /* undefined */
    
    /* jump -> 0xb9c8 */
}

int64_t sub_b9d8(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s5, int64_t arg12 @ $s6, void* arg13 @ $fp)
{
    /* unimplemented  {jalx 0xfccab94} */
    int64_t $sp = arg3 & 0x75f8;
    *(arg8 - 0x6e8);
    *(arg9 + 0x200d) = arg12;
    
    if (arg3 == $sp)
    {
        *(arg13 + 0x77f3) = $sp;
        /* unimplemented  {jalx 0x7e375d0} */
        moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
        /* undefined */
    }
    
    data_e90f = _getRightPart64(arg5);
    int64_t $ra;
    
    if (arg11 != $ra)
        /* jump -> 0x2b5c0 */
    
    *(arg9 - 0x5023) = -0x5023;
    /* unimplemented  {jalx 0xffceb48} */
    *-0xffffffffffffb0fd;
    /* undefined */
}

int64_t sub_ba2c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_bc30(int64_t arg1 @ $zero, int64_t arg2 @ $s3, int64_t arg3 @ $s4)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0xe99618 */
}

int64_t sub_be80(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t arg7 @ $t4, void* arg8 @ $t7)
{
    *(arg8 + 0x1032);
    _prefetch(0xd, arg7 + 0x2acc);
    _cache(2, arg6 - 0x3373);
    /* jump -> 0x2dc81b4 */
}

int64_t sub_c254(int64_t arg1, int64_t arg2 @ $t4, void* arg3 @ $t7)
{
    _prefetch(0xd, arg1 + 0x3acc);
    *(arg3 + 0x1b7);
    *(arg3 + 0x1032);
    moveDwordFromCoprocessorUnimplemented(2, 0x16, 0);
    /* undefined */
}

int64_t sub_c2e4(int64_t arg1 @ $zero, int64_t arg2 @ $at, int64_t arg3 @ $s1, int64_t arg4 @ $s3, int64_t arg5 @ $s7, int64_t arg6 @ $k0)
{
    /* unimplemented  {cop2 0xfe0a20} */
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    
    if (arg2 != arg6)
        /* jump -> 0xc2fc */
    
    moveFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

void sub_c3b8(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $t4) __noreturn
{
    data_d2d2 = _getRightPart64(arg5);
    breakpoint();
}

int64_t sub_c3e0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_c3ec(int64_t, int64_t, int64_t, void* arg4, int64_t arg5, int32_t arg6, void* arg7 @ $s0, uint64_t arg8 @ $s6)
{
    *(arg7 + 0x2008) = arg4;
    *(arg4 + 0x181c) = _getLeftPart64(arg8);
    /* jump -> 0xc802084 */
}

int64_t sub_c674(int64_t, int64_t, int64_t arg3, int64_t, int64_t, uint32_t* arg6, int64_t, int64_t arg8, int32_t arg9 @ $s2, int64_t arg10 @ $fp)
{
    int64_t $sp = *(arg8 - 0x4bd8);
    _setLLBit(true);
    *(arg8 - 0x2e13);
    
    if (arg10 == $sp)
        /* jump -> 0xc680 */
    
    _setLeftPart32(*arg6);
    data_10afd = 0;
    data_109fd = 0;
    /* undefined */
}

int64_t sub_c6ac(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $fp)
{
    /* unimplemented  {jalx 0x7fb75d0} */
    void arg_0;
    *(arg9 + 0x6ed0) = &arg_0;
    *(arg8 - 0x2eef);
    /* unimplemented  {jalx 0x74375d0} */
    /* jump -> 0x8006774 */
}

int64_t sub_c85c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t7)
{
    _setLLBit(true);
    *(arg8 - 0x2f23);
    
    if (arg5 != arg7)
        /* jump -> 0xc868 */
    
    0x8006058(arg1, 
        *(arg9 - "  Card is not valid   Please hang up      Card is not valid   Please hang up      Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please insert card  or "
    "wait for rating  Insufficient money  on your ca…"));
    /* undefined */
}

int64_t sub_c874(int32_t arg1 @ $at, void* arg2 @ $t7, int64_t arg3 @ $s0, int64_t arg4 @ $s1, int64_t arg5 @ $s2, int64_t arg6 @ $s6)
{
    _cache(0x12, &data_9501);
    
    if (arg4)
    {
        int64_t $zero;
        /* tailcall */
        return sub_c88c($zero, arg6);
    }
    
    int64_t entry_$gp;
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(entry_$gp - 0x1905));
    
    if (_checkLLBit() == true)
        *(arg2 + 0x2100) = arg1;
    
    /* undefined */
}

int64_t sub_c88c(int64_t arg1 @ $zero, int64_t arg2 @ $s6)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0xeb2e34 */
}

int64_t sub_c98c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $zero)
{
    *(arg8 - 0x3cf5);
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    /* jump -> 0xbb4e104 */
}

int64_t sub_cd2c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_cd5c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_cdb8(int64_t, void* arg2, int64_t arg3, int64_t, int32_t arg5, int64_t arg6, int32_t arg7, void* arg8, int32_t arg9 @ $v1, void* arg10 @ $t6, int64_t arg11 @ $t7, int64_t arg12 @ $s3)
{
    *(arg8 - 0x1a);
    *(arg2 + 0x201c);
    _prefetch(0xe, arg6 + 0x73cd);
    
    if (arg12 != arg12)
        /* jump -> 0xcdcc */
    
    *(arg11 - 0x1ce);
    _prefetch(0x10, arg10 + 0x46e1);
    _prefetch(0x18, arg6 + 0x42e1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x526e) = arg9;
    
    *(arg8 + 0x2600);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_cddc(int64_t, void* arg2, int64_t, int64_t, uint64_t arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $v1, void* arg10 @ $s0, int64_t arg11 @ $s3, int64_t arg12 @ $s6)
{
    *(arg8 - 0x1a);
    int64_t $s7 = *(arg2 + 0x2803);
    _prefetch(0x11, arg7 + 0x733a);
    int64_t entry_$gp;
    _prefetch(0xd, entry_$gp - &data_19b0);
    data_12db2 = _getRightPart64(0);
    data_1250f = _getRightPart64(0);
    _prefetch(0xd, entry_$gp - 0x19fc);
    data_1150f = _getRightPart64(arg5);
    *((arg12 ^ 0x8de6) - 0x19ff) = arg10;
    data_f80f = _getRightPart64(0);
    _prefetch(0xd, entry_$gp - 0x19fd);
    *(arg10 + 0x2021) = arg9;
    
    if (arg2 != $s7)
        /* jump -> 0xce2c */
    
    *($s7 + 0x2103);
    /* undefined */
}

int64_t sub_ce40()
{
    _setRightPart64(-0x229105229904dd);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_ce84()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_cefc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_cfd8() __noreturn
{
    data_d50f = _getRightPart64(0);
    breakpoint();
}

int64_t sub_d01c(void* arg1 @ $t4, void* arg2 @ $t7, int64_t arg3 @ $s6)
{
    *(arg1 + 0x3acd);
    _setLLBit(true);
    _prefetch(0xd, arg1 + 0x3acf);
    *(arg2 + 0x10b7);
    /* jump -> 0x2dca020 */
}

int64_t sub_d3ec(int64_t arg1 @ $t4, int64_t arg2 @ $s0, int64_t arg3 @ $s6)
{
    *(arg1 - 0x9fc);
    _setLLBit(true);
    *-0xffffffffffffe1e1;
    
    if (arg2)
        /* undefined */
    
    /* jump -> 0xd404 */
}

int64_t sub_d46c(int64_t arg1 @ $s1, int64_t arg2 @ $s2)
{
    _prefetch(2, arg2 - 0x1edf);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* jump -> 0x4039734 */
}

int64_t sub_d54c(void* arg1 @ $v1, int64_t arg2 @ $s2)
{
    _setRightPart64(*(arg1 + 0x2a6e));
    moveDwordFromCoprocessorUnimplemented(2, 0xe, 0);
    /* undefined */
}

int64_t sub_d594(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $s1)
{
    if (!arg9)
        /* jump -> 0x1ce24 */
    
    int32_t $t0;
    void* $t1;
    int64_t $t6;
    $t0 = 0x8039734(arg1, arg2, *(arg8 + 0x511), _setLeftPart64(*(arg5 - 0x1e1f)));
    _prefetch(0xe, $t6 + 0x6e1);
    
    if (_checkLLBit() == true)
        *($t1 + 0x20) = $t0 + 0xe5;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_d5e0(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $s0)
{
    void* entry_$gp;
    *(entry_$gp + 0x773a);
    _setLLBit(true);
    /* unimplemented  {jalx 0x3ef9808} */
    data_e7fa = _getRightPart64(arg5);
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (!arg6)
        /* undefined */
    
    /* jump -> 0xd5fc */
}

int64_t sub_d638(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, uint64_t arg9 @ $t5, int64_t arg10 @ $s0, int64_t arg11 @ $s1)
{
    int64_t $a2 = *(arg8 + 0x511);
    
    if (arg11 != arg5)
    {
        void* $ra;
        *($ra + 0x5219) = _getRightPart64(arg9);
        
        if (arg5 >= 0)
            (&data_0)(arg1, arg2, $a2);
        
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    _setRightPart64(*(arg10 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    void* entry_$gp;
    int64_t $s7 = *(entry_$gp + 0x532a);
    _setLLBit(true);
    
    if ($s7 >= 0)
        /* jump -> sub_9930+0x10 */
    
    /* jump -> 0x111c0 */
}

int64_t sub_d7fc(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t, void* arg8, void* arg9 @ $s0, int64_t arg10 @ $s1)
{
    *(arg8 + 0x511);
    
    if (arg10)
        /* jump -> 0xd80c */
    
    uint64_t var_12b5;
    _setRightPart64(var_12b5);
    moveToCoprocessorUnimplemented(2, 0xf, 0xf, *(arg9 + 0x59dd));
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_d814(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t, void* arg7, int64_t arg8, void* arg9 @ $t6, int32_t arg10 @ $s5)
{
    _prefetch(0x1a, arg8 + 0x4221);
    _setLeftPart64(*(arg5 - 0x1e1f));
    
    if (arg5)
        /* jump -> 0xd824 */
    
    *(arg1 - 0x3462);
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg9 - 0x1a23));
    *(arg7 + 0x7dd);
    
    if (_checkLLBit() == true)
        *(arg9 + 0x1e80) = arg10;
    
    _prefetch(0x1c, arg8 + 0x8d1);
    /* undefined */
}

int64_t sub_d8bc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_d8ec(int64_t arg1, int64_t, int64_t arg3, int64_t arg4, int64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s4, int64_t arg12 @ $s6)
{
    *(arg8 + 0x511);
    _setLeftPart64(*-0xffffffffffffb7ed);
    
    if (arg10 != arg5)
        /* jump -> 0xd8fc */
    
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    _setLeftPart64(*(arg11 - 0x1f3));
    *(arg12 - 0x65a9);
    *(arg8 + 0x4fe);
    /* undefined */
}

int64_t sub_e034(int64_t arg1, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $at, void* arg7 @ $s0, int32_t arg8 @ $s2, int64_t arg9 @ $s3, int64_t arg10 @ $k0)
{
    *(arg2 - &data_3531);
    
    if (arg6 == arg10)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    *(arg7 + 0x2004) = arg5;
    data_14aba = arg8;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e090(int64_t arg1 @ $s0, int64_t arg2 @ $s1, int64_t arg3 @ $s2)
{
    if (!arg2)
        breakpoint();
    
    int32_t $at;
    /* tailcall */
    return sub_e0a0($at);
}

int64_t sub_e0a0(int32_t arg1 @ $at)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e11c(int64_t arg1 @ $s3)
{
    /* jump -> 0x2dca020 */
}

int64_t sub_e248()
{
    /* undefined */
}

int64_t sub_e28c(int64_t arg1, uint64_t arg2 @ $v0, int64_t arg3 @ $v1, int64_t arg4 @ $t4, void* arg5 @ $s0, int64_t arg6 @ $s1, int64_t arg7 @ $s2, int64_t arg8 @ $s3, int64_t arg9 @ $fp)
{
    if (!arg6)
    {
        *(arg4 - 0x19e0);
        _setLLBit(true);
        *(arg5 + 0x3810) = arg3;
        /* jump -> 0x4e8e234 */
    }
    
    *(arg9 - 0x43b4) = _getRightPart64(arg2);
    
    if (sub_e28c == (arg8 ^ 0xfbe6))
        /* jump -> 0x278c4 */
    
    /* jump -> 0xe2b0 */
}

int64_t sub_e384(int64_t arg1 @ $s0, int64_t arg2 @ $fp)
{
    if (arg1 < 0)
        /* jump -> sub_169e4+0xc */
    
    /* jump -> 0xe394 */
}

int64_t sub_e3ac(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $v0, int64_t arg9 @ $t7, int64_t arg10 @ $k0)
{
    _cache(0x13, arg8 - 0x43ad);
    
    if (arg10 != arg7 + 0x7353)
        /* jump -> -0xffffffffffffd504 */
    
    *(arg9 - 0x3623);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e488(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x4be0);
    _setLLBit(true);
    /* unimplemented  {bc1eqz $f1, 0x12090} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e4f4(int64_t arg1, int64_t arg2, int64_t arg3 @ $s0, int64_t arg4 @ $s6, void* arg5 @ $fp)
{
    *(arg3 - 0x3581) = arg2;
    void arg_0;
    
    if (arg4 == &arg_0)
        /* jump -> 0xe500 */
    
    *(arg5 + 0x77ff) = &arg_0;
    *(0xf474744() - 2);
    /* undefined */
}

int64_t sub_e518(int64_t, int64_t, int64_t, int64_t, int64_t arg5, void* arg6, int64_t arg7 @ $at, int64_t arg8 @ $s0, int64_t arg9 @ $s2, int64_t arg10 @ $s6, int32_t arg11 @ $k0)
{
    moveToCoprocessorUnimplemented(2, 3, 3, *(arg9 - 0x1e1f));
    
    if (_checkLLBit() == true)
        *(arg6 + 0x6a86) = arg11;
    
    *(arg8 - 0x3d62) = arg7;
    void arg_0;
    
    if (arg10 != &arg_0)
        /* undefined */
    
    /* jump -> 0xe52c */
}

int64_t sub_e544()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e5b8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $t8)
{
    /* unimplemented  {jalx 0xffc6058} */
    *(arg8 + 0x4fe);
    
    if (arg9 < 0)
        /* jump -> 0x7cfc */
    
    /* jump -> 0xe5cc */
}

int64_t sub_e5d0(int64_t arg1, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $t7, int64_t arg8 @ $s0, int64_t arg9 @ $s1, int64_t arg10 @ $s2, int64_t arg11 @ $s6, int64_t arg12 @ $k0)
{
    /* unimplemented  {jalx 0xfff75f8} */
    
    if (arg9 == arg12)
        /* jump -> 0xe5e0 */
    
    *(arg8 - 0x3d81) = arg6;
    int64_t $t4 = arg5 + 0xe5;
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0x1d, $t4 + 0x7e1);
    _prefetch(0, $t4 + 0x9e1);
    _prefetch(0x10, arg5 + 0xe5 + 0x41af);
    _setLeftPart64(*(arg7 - 0x1902));
    _prefetch(0, arg5 + 0x50cd);
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_e64c(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $t4, int64_t arg6 @ $s1, int32_t arg7 @ $s4, int64_t arg8 @ $s6, void* arg9 @ $s7, int64_t arg10 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 0x11, 0x11, *(arg9 + 0x54fe));
    *(arg6 - 0x350f) = arg5;
    
    if (arg4 != arg10)
    {
        if (_checkLLBit() == true)
            *((arg8 < -0xeac ? 1 : 0) - 0x1d0) = arg7;
        
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    moveToCoprocessorUnimplemented(2, 0x11, 0x11, *(arg9 + 0x54fe));
    *(arg6 - 0x3514) = arg7;
    
    if (arg4 != arg10)
        /* jump -> 0x1c198 */
    
    /* jump -> 0xe674 */
}

int64_t sub_e6d0(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s7, int64_t arg9 @ $t8)
{
    *(arg8 + 0x1120);
    
    if (arg7 == arg9)
        /* undefined */
    
    /* jump -> 0xe6dc */
}

int64_t sub_e6e0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, void* arg9 @ $v1, int32_t arg10 @ $t7, int64_t arg11 @ $s4)
{
    *(arg8 + 0x6c6);
    
    if (_checkLLBit() == true)
        *(arg9 + 0x2600) = arg10;
    
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, -0x1fdd71822910f23);
    *(arg8 + 0x62a);
    
    if (arg11 == arg3)
    {
        int64_t $a0;
        int64_t $t4;
        void* $t7_1;
        $a0 = syscall();
        /* tailcall */
        return sub_c254($a0, $t4, $t7_1);
    }
    
    *(arg8 + 0x65f);
    
    if (arg11 == arg3)
        /* jump -> 0x5cfc */
    
    /* jump -> 0xe708 */
}

int64_t sub_e71c(int64_t arg1 @ $s5, int64_t arg2 @ $k0)
{
    *(arg1 - 0x3501);
    
    if (sub_e71c == arg2)
        /* jump -> 0xe728 */
    
    data_ebc4 = _getRightPart64(0);
    /* unimplemented  {jalx 0x7ecb800} */
    /* undefined */
}

int64_t sub_e784(int64_t arg1 @ $zero, int64_t arg2 @ $s1, void* arg3 @ $s2, int64_t arg4 @ $t8, int64_t arg5 @ $k0, int64_t arg6 @ $fp)
{
    *(arg2 - 0x3501) = arg4;
    void arg_0;
    
    if (arg6 == &arg_0)
        /* jump -> 0xe790 */
    
    *(arg3 + 0x200c) = arg5;
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* undefined */
}

int64_t sub_e7a4(int64_t arg1 @ $t5, int64_t arg2 @ $s6, void* arg3 @ $s7, void* arg4 @ $t8)
{
    *(arg3 + 0xf28);
    
    if (arg2 == arg1)
        /* undefined */
    
    *(arg4 + 0x62af) = arg4;
    /* jump -> 0x1390c */
}

int64_t sub_e7b4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_e7e4(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, void* arg6 @ $s0, int64_t arg7 @ $s1, int64_t arg8 @ $s3, void* arg9 @ $s6, int64_t arg10 @ $t8, int64_t arg11 @ $k0, int64_t arg12 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 0x16, 0x16, *(arg11 - 0x1cc));
    moveToCoprocessorUnimplemented(2, 6, 6, *(arg9 + 0x56fe));
    *(arg7 - 0x35e6) = arg10;
    void* $ra;
    
    if ($ra == arg12)
        /* tailcall */
        return sub_e7fc(arg1);
    
    *($ra + 0x5a28) = arg12;
    *(arg6 + 0x2029) = arg5;
    /* undefined */
}

void sub_e7fc(int64_t arg1) __noreturn
{
    *-0xffffffffffffb03a;
    data_f016 = _getRightPart64(0);
    breakpoint();
}

int64_t sub_e814(int64_t arg1 @ $s3)
{
    /* undefined */
}

int64_t sub_e820(void* arg1 @ $s1, void* arg2 @ $s5)
{
    *(arg2 + 0x3269);
    *(arg1 + 0x301);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_eb5c(void* arg1, int64_t arg2, int64_t arg3, uint64_t arg4, int64_t arg5, int64_t arg6 @ $at, uint64_t arg7 @ $v0, void* arg8 @ $t7, int64_t arg9 @ $fp)
{
    *(arg9 - 0x2faa) = _getRightPart64(arg7);
    int64_t entry_$gp;
    int64_t $a2_1 = entry_$gp ^ 0x1107;
    
    if (arg6 != arg5)
    {
        int64_t $t5;
        uint64_t $s1;
        int64_t $s7;
        int64_t $k0;
        /* tailcall */
        return sub_eb6c($t5, $s1, $s7, $k0, arg1, arg2, $a2_1);
    }
    
    if (_checkLLBit() == true)
        *(arg8 + 0x2ab0) = arg6;
    
    int64_t $t3_1 = *($a2_1 - 0x6bde);
    *(arg1 + 0x3e02) = _getLeftPart64(arg4);
    *($t3_1 - 0xdf);
    /* undefined */
}

int64_t sub_eb6c(int64_t arg1 @ $t5, uint64_t arg2 @ $s1, int64_t arg3 @ $s7, int64_t arg4 @ $k0)
{
    if (arg3 == arg1)
        /* jump -> 0xeb78 */
    
    *(arg2 + 0x3b86);
    *(arg4 - 0x3c14) = _getRightPart64(arg2);
    /* undefined */
}

int64_t sub_eb80(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, void* arg6 @ $s1)
{
    *(arg6 + 0x102a) = _getLeftPart64(arg5);
    /* undefined */
}

int64_t sub_ec24(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, uint64_t arg9 @ $t5, int64_t arg10 @ $t6)
{
    void* $ra;
    *($ra + 0x5229) = _getRightPart64(arg9);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0xec30 */
    
    *(arg8 - 0xa2);
    data_1035b = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_ecb0(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $at, void* arg10 @ $v1, int64_t arg11 @ $s1, void* arg12 @ $s3, int64_t arg13 @ $s6)
{
    if (arg13 != arg7)
    {
        data_0 = arg8;
        data_4 = arg8 >> 0x20;
        *(arg11 + " hang up      Card is not valid   Please hang up      Card is not valid   Please "
        "hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
        "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  "
        "on your card        Dial your number    Credit:             Call ends in    se…");
        /* undefined */
    }
    
    _setRightPart64(*(arg12 + 0x6e19));
    /* unimplemented  {jalx 0x985b1a4} */
    _setLeftPart64(*(arg10 + 0x7a20));
    char temp0 = 0;
    
    while (!(arg12 << temp0 & 0x80000000))
        temp0 += 1;
    
    _setRightPart64(*(arg12 + 0x6e19));
    /* unimplemented  {jalx 0x985b1a4} */
    _setLeftPart64(*(arg10 + 0x7a20));
    char temp0_1 = 0;
    
    while (!(arg12 << temp0_1 & 0x80000000))
        temp0_1 += 1;
    
    _setRightPart64(*(arg12 + 0x6e19));
    /* unimplemented  {jalx 0x985b1a4} */
    _setLeftPart64(*(arg10 + 0x7a20));
    
    if (arg10 == arg9)
        /* jump -> 0x1fb20 */
    
    /* jump -> 0x2ea4 */
}

int64_t sub_ecec(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, void* arg8, void* arg9 @ $s1, void* arg10 @ $s6)
{
    *(arg9 + 0x3b86);
    *(arg8 + 0x6fe);
    
    if (arg9 <= 0)
        /* jump -> 0x13dac */
    
    moveToCoprocessorUnimplemented(2, 6, 6, *(arg10 + 0x5d3e));
    /* undefined */
}

int64_t sub_edfc(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $v0, int64_t arg9 @ $s2, int32_t arg10 @ $s3, int64_t arg11 @ $t8)
{
    int32_t $ra;
    
    if (_checkLLBit() == true)
        *(arg8 + 0x2a3b) = $ra;
    _cache(0x11, arg11 - 0x47f5);
    _prefetch(0x13, arg7 + 0xc30);
    /* jump -> 0x86e02c */
}

int64_t sub_eefc(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, void* arg7 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg7 + 0x5f2a));
    
    if (arg1 != arg3)
        /* jump -> 0xef08 */
    
    _prefetch(1, arg6 + 0xadd);
    *(0xf474744() - 0x3d);
    /* undefined */
}

int64_t sub_ef50(int64_t arg1 @ $zero, int64_t arg2 @ $s3, int64_t arg3 @ $s6)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    *(arg3 - 0x12a1);
    /* jump -> 0xc99218 */
}

int64_t sub_efc0(int64_t, int64_t, int64_t arg3, int64_t, int32_t arg5, int64_t arg6)
{
    _prefetch(0x1d, arg6 + 0x64e1);
    /* undefined */
}

int64_t sub_efd0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int32_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $s2, int64_t arg11 @ $s3, int64_t arg12 @ $fp)
{
    _prefetch(0x1e, arg9 - 0x1fe);
    
    if (arg4 == arg12)
        /* jump -> 0xefe0 */
    
    *(arg10 + "   Card is not valid   Please hang up      Card is not valid   Please hang up      No "
    "access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please insert card  or wait for rating  "
    "Insufficient money  on your card        Dial your number    Credit:             Call ends in    "
    "sec Insert a new card   Credit:             Please re…");
    /* undefined */
}

int64_t sub_f070(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x6586) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f1f8(int64_t arg1 @ $at, void* arg2 @ $s0, int64_t arg3 @ $s1, int64_t arg4 @ $s2, int64_t arg5 @ $k0)
{
    *(arg2 + 0x200b) = arg1;
    
    if (!arg3)
        breakpoint();
    
    if (_checkLLBit() == true)
        *(arg5 - 0x1e23) = arg2 < -0x4813 ? 1 : 0;
    
    /* undefined */
}

int64_t sub_f228(void* arg1 @ $s7)
{
    *(arg1 + 0x220);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f288(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, void* arg6 @ $v0)
{
    *(arg6 + 0x210c);
    
    if (!arg5)
        /* undefined */
    
    /* jump -> 0xf294 */
}

int64_t sub_f29c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f364(int64_t arg1 @ $at)
{
    *sub_f364 = arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f4e4(int64_t, int64_t arg2, void* arg3, int64_t arg4, int32_t arg5, void* arg6, int64_t, int64_t arg8, void* arg9 @ $v0, int64_t arg10 @ $v1, int64_t arg11 @ $t5, void* arg12 @ $t6, int64_t arg13 @ $t7, void* arg14 @ $s0)
{
    void arg_0;
    *(arg3 + 0x66fd) = &arg_0;
    /* unimplemented  {bitswap $s0, $fp} */
    
    if (arg3 == &arg_0)
        /* jump -> 0xf4f4 */
    
    *(arg8 - 0x2dd);
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg12 + 0x7eff) = &arg_0;
    
    *(arg13 - "you for using                     Selected carrier not supported by card    Can't "
    "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 0x1a, 0x1a, *(arg6 + 0x6afb));
    *(arg14 + 0x201e) = arg10;
    _prefetch(0x18, arg5 + 0xe5 + 0x42e1);
    _prefetch(3, arg11 + 0xbcd);
    *(arg9 + 0x2180);
    
    if (arg4 >= arg2)
        trap(0);
    
    /* undefined */
}

int64_t sub_f528()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_f6dc(int64_t arg1 @ $at, void* arg2 @ $s0, int32_t arg3 @ $s2, int64_t arg4 @ $s6, void* arg5 @ $fp)
{
    void arg_0;
    *(arg5 + 0x7e04) = &arg_0;
    *(arg2 + 0x3806) = arg1;
    /* unimplemented  {jalx 0x1a375f8} */
    
    if (arg4 < 0)
        /* jump -> 0xf6f4 */
    
    data_15262 = arg3;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f710(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $s0, int64_t arg7 @ $s1, int64_t arg8 @ $s2)
{
    if (arg7 == arg5)
        breakpoint();
    
    /* jump -> 0xf720 */
}

int64_t sub_f72c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v0, int64_t arg7 @ $s0, int64_t arg8 @ $s1)
{
    int64_t $v0;
    
    if (_checkLLBit() == true)
    {
        *(arg5 - 0x4813) = arg6;
        $v0 = true;
    }
    else
        $v0 = false;
    
    if (arg8)
        /* tailcall */
        return sub_f738($v0);
    
    if (arg7 < 0)
        /* jump -> 0x8e6c */
    
    /* jump -> sub_f738+4 */
}

int64_t sub_f738(int64_t arg1 @ $v0)
{
    *(arg1 - 0x1ee8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f75c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0)
{
    *(arg8 + 0x895);
    _setRightPart64(-0x50e7c82281f939d0);
    _prefetch(6, arg8 + &data_44e1);
    *(arg8 + 0x86f);
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* tailcall */
    return sub_8ee8();
}

int64_t sub_f7fc(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int32_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $v1, void* arg10 @ $s0)
{
    *(arg10 + 0x2008) = arg4;
    _prefetch(0x14, arg7 + &data_44e1);
    *(arg8 + 0x6c6);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f898(int64_t, int64_t, int64_t, int64_t arg4)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_f968(int64_t, int64_t, int64_t arg3, int64_t, int32_t arg5, int32_t arg6 @ $at, int64_t arg7 @ $v1, int64_t arg8 @ $t4, int64_t arg9 @ $t7, int64_t arg10 @ $s0, void* arg11 @ $s6)
{
    _setRightPart64(0x6bdd7e04fe01c28a);
    _prefetch(0, arg8 + 0x3e1);
    
    if (_checkLLBit() == true)
        *(arg9 - 0x3cdf) = arg6;
    
    _setLeftPart64(*(arg11 + 0x7e04));
    *(arg10 - 0x3ddf) = arg7;
    _setLeftPart64(*(arg11 + 0x7e06));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_fac4(int64_t, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t arg7 @ $s2, int64_t arg8 @ $s3)
{
    if (arg6 == arg7)
        /* undefined */
    
    /* jump -> 0xfad0 */
}

int64_t sub_fb24(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $at, void* arg10 @ $v1, int64_t arg11 @ $t7, int64_t arg12 @ $s3)
{
    *(arg8 - 0xc2);
    *(arg10 + 0x2600) = arg11;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_fc2c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, int64_t arg8)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (arg5)
        /* jump -> 0xfc38 */
    
    *(arg8 - 0x13);
    /* undefined */
}

int64_t sub_fca0(int32_t arg1 @ $v1, int64_t arg2 @ $s3, void* arg3 @ $fp)
{
    *(arg3 + 0x316e) = arg1;
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_fd44(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, void* arg8, int64_t arg9 @ $at, void* arg10 @ $t8)
{
    _prefetch(0x14, arg7 + &data_44e1);
    void* $fp = *(arg8 + 0x6fe);
    
    if (arg9)
        /* jump -> 0x10e48 */
    
    _setLLBit(true);
    _setLLBit(true);
    _setLLBit(true);
    *($fp + 0x76ff) = _getRightPart64($fp + 0x7706);
    *(arg10 + 0x6e3e);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_fed4(void* arg1 @ $s7)
{
    *(arg1 + 0x720);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_ffa4(int64_t arg1 @ $v0)
{
    *(arg1 - 0x1ee8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_100a0()
{
    /* undefined */
}

int64_t sub_100b4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_100d0(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $t8)
{
    *(arg7 - 0x2e2f);
    *(arg6 + 0x400);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_101a0(int64_t, int64_t, int64_t arg3, int64_t, int32_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $t8)
{
    *(arg9 + 0x53e) = arg9;
    void arg_0;
    
    if (arg3 != &arg_0)
        /* jump -> 0x2e1a4 */
    
    *(arg8 - 0x91);
    /* undefined */
}

int64_t sub_10260()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1028c(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, void* arg6, int64_t arg7 @ $at, uint64_t arg8 @ $t5, char arg9 @ $t7, int64_t arg10 @ $s1, int64_t arg11 @ $t8)
{
    *(arg11 - 0x2e2f) = arg9;
    *(arg6 + 0x328d);
    _setLLBit(true);
    data_152af = _getRightPart64(arg5);
    
    if (arg10 != arg7)
    {
        void* $ra;
        *($ra + 0x5219) = _getRightPart64(arg8);
        /* jump -> 0x2baa8 */
    }
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_10390()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_10454()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_10498(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, uint64_t arg7, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t5, void* arg11 @ $t7, int64_t arg12 @ $s2, int64_t arg13 @ $k1, void* arg14 @ $fp)
{
    int32_t $sp = *(arg13 - 0x4be0);
    *(arg11 + 0x4bd8);
    int64_t $ra;
    
    if ($ra == arg10)
        /* jump -> 0x104a4 */
    
    *(arg14 - 0x7ea2) = _getRightPart64(arg7);
    *(arg14 + 0x77ff) = $sp;
    *(arg8 - 0x91);
    /* undefined */
}

void sub_10590(int64_t, int64_t, int64_t arg3, int64_t, void* arg5, int64_t arg6 @ $t4, void* arg7 @ $t7, int64_t arg8 @ $s4, int64_t arg9 @ $s5) __noreturn
{
    *(arg5 + 0x193a);
    _setLeftPart64(*(arg8 - 0x1f3));
    *(arg7 + 0x132);
    _cache(0xd, arg6 + 0x1808);
    breakpoint();
}

int64_t sub_10674(int64_t arg1 @ $at, int64_t arg2 @ $v1, int64_t arg3 @ $s3)
{
    if (arg1 != arg1)
        trap(0);
    
    /* jump -> 0x425f88c */
}

int64_t sub_10928(int64_t, int64_t, void* arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, void* arg10 @ $t7, int32_t arg11 @ $s2, int64_t arg12 @ $s5)
{
    int64_t $fp = *(arg10 + 0x328);
    
    if (arg9 != arg9)
        /* jump -> 0x10938 */
    
    *(arg8 - 0x223);
    _setRightPart64(0x200000f401000000);
    *(arg8 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = $fp;
    *(arg12 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg12;
    void arg_0;
    *(arg3 + 0x66fd) = &arg_0;
    /* unimplemented  {jalx 0xc60db74} */
    /* undefined */
}

int64_t sub_10a50(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t arg6 @ $t7, void* arg7 @ $s0, int64_t arg8 @ $s1, int64_t arg9 @ $s2, int64_t arg10 @ $s3, int64_t arg11 @ $s5, int32_t arg12 @ $t8)
{
    int64_t $t1 = arg10 & 0x863d;
    *(arg7 + 0x280f) = arg3;
    _prefetch(0x10, arg6 + 0x63e1);
    int64_t $t8;
    
    if (_checkLLBit() == true)
    {
        *(arg5 + "se hang up      Card is not valid   Please hang up      Card is not valid   Please "
        "hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
        "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  "
        "on your card        Dial your number    Credit:             Call ends in    …") = arg12;
        $t8 = true;
    }
    else
        $t8 = false;
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    
    if ($t8 >= 0)
        /* undefined */
    
    *(arg8 - 0x5c10) = arg9;
    _cache(0x12, &data_c540);
    _cache(0x12, &data_af40);
    *(arg8 - 0x4510) = arg9;
    *(arg8 - 0x5b10) = arg9;
    *($t1 - 0x4510) = arg9;
    *($t1 - 0x5b10) = arg9;
    moveDwordFromCoprocessorUnimplemented(2, 0x12, 0);
    /* undefined */
}

void sub_10bb8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $s6) __noreturn
{
    *(arg9 + 0x137d);
    _prefetch(0x18, arg8 + 0x4421);
    breakpoint();
}

int64_t sub_10c0c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $at)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x2000) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_10c30(int64_t arg1, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $v1, int64_t arg11 @ $t6, void* arg12 @ $t7, void* arg13 @ $s0, int64_t arg14 @ $s7)
{
    *(arg14 - "etry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or dep…") = arg13;
    void arg_0;
    *(arg11 + &data_74fe) = &arg_0;
    *(arg8 - 0x223);
    
    if (_checkLLBit() == true)
        *(arg2 - 0x12ae) = arg14;
    
    *(arg13 + 0x7d21);
    _setLLBit(true);
    
    if (arg9 == arg1)
        /* jump -> 0x10c54 */
    
    *(arg12 + 0x1b7);
    /* undefined */
}

int64_t sub_10cd0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11024(int64_t, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t5, int64_t arg11 @ $t6, void* arg12 @ $s0, int64_t arg13 @ $s2)
{
    _cache(7, -0xffffffffffffe1e1);
    _prefetch(0x17, arg9 + 0x8e1);
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg11 - 0x1a23));
    *(arg12 + 0x200d) = arg10;
    *(arg8 + 0x4dd);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_110b4(int64_t arg1 @ $at, int64_t arg2 @ $t4, int64_t arg3 @ $t5, int32_t arg4 @ $t7, int64_t arg5 @ $s6, int64_t arg6 @ $t8, int64_t arg7 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg3 - 0x3cfe) = arg4;
    
    if (arg1 == arg7)
    {
        *(arg2 - 0x9fc);
        _setLLBit(true);
        /* undefined */
    }
    
    _setLLBit(true);
    
    if (!arg6)
        /* jump -> 0x24e10 */
    
    /* jump -> 0x2b6e0 */
}

int64_t sub_110dc(int64_t, int64_t, int64_t arg3, int64_t, int32_t arg5, int32_t arg6 @ $at, int64_t arg7 @ $t4, void* arg8 @ $t7, void* arg9 @ $s7)
{
    _prefetch(0, arg7 + 0x3e1);
    int32_t $at;
    
    if (_checkLLBit() == true)
    {
        *(arg8 - 0x328e) = arg6;
        $at = true;
    }
    else
        $at = false;
    
    /* unimplemented  {wrpgpr $t5, $t5} */
    _prefetch(7, arg5 + 0x54e1);
    int64_t $at_1;
    
    if (_checkLLBit() == true)
    {
        *(arg8 + 0x3a65) = $at;
        $at_1 = true;
    }
    else
        $at_1 = false;
    
    *(arg9 + 0x2032);
    
    if ($at_1 == $at_1)
        /* jump -> 0x11110 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1118c(int64_t, int64_t arg2, void* arg3 @ $v0, int64_t arg4 @ $s0, int64_t arg5 @ $s6, void* arg6 @ $s7)
{
    _prefetch(6, arg4 - 0x1e1f);
    _setRightPart64(*(arg3 + 0x3a62));
    *(arg6 + 0x428);
    *(arg4 - 0x3d69) = arg2;
    /* jump -> 0xe9a618 */
}

int64_t sub_11220(int64_t, int64_t, int64_t, int64_t arg4, int32_t arg5, int64_t arg6, int32_t arg7 @ $s2)
{
    data_d4a6 = arg7;
    data_151a6 = arg7;
    _prefetch(0x11, arg6 + 0x50e1);
    void* entry_$gp;
    *(entry_$gp + 0x533e);
    _setLLBit(true);
    data_d3a6 = arg7;
    /* jump -> 0xc9a618 */
}

int64_t sub_11588(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $s0, int64_t arg11 @ $s6)
{
    *(arg11 - "BCDEFGHIJKLMNOnopqTrsD1234567890*#ABC-123456789abcdefg");
    *(arg8 + 0x4fe);
    
    if (arg9 >= 0)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_115d4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_115f8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int32_t arg7 @ $at)
{
    if (_checkLLBit() == true)
        *(arg6 - 0x17fd) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11664()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11778()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_117ac(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $v0, int64_t arg9 @ $s2, int32_t arg10 @ $s4, int64_t arg11 @ $s6, int32_t arg12 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg9 - 0xeab) = arg10;
    
    if (_checkLLBit() == true)
        *(arg7 + &data_1556) = arg12 + 0x5c55;
    
    if (arg7 != arg11)
        /* jump -> -0xffffffffffff3908 */
    
    _setLeftPart32(*(arg8 - 0x1daa));
    /* undefined */
}

int64_t sub_119c8(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $s6)
{
    *(arg10 - 0x71a4);
    *(arg8 + 0x4fe);
    
    if (arg9 < 0)
        /* undefined */
    
    /* jump -> 0x119d8 */
}

void sub_11a00(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $s0, void* arg11 @ $s4, int64_t arg12 @ $s6) __noreturn
{
    *(arg12 - 0x71a4);
    *(arg8 + 0x4fe);
    
    if (arg9 >= 0x8dd)
        trap(0);
    
    *(arg11 + 0x5c21);
    _setLLBit(true);
    breakpoint();
}

int64_t sub_11ab8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11aec()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11b88(int64_t, int64_t, int64_t, int64_t, int64_t arg5, void* arg6 @ $s0)
{
    *(arg6 + 0x1221);
    
    if (!arg5)
        /* jump -> 0xb2c8 */
    
    /* jump -> 0x11b98 */
}

int64_t sub_11c20()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11c68(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int32_t arg7, int32_t arg8)
{
    void* $ra;
    _setRightPart64(*($ra + 0xe51));
    /* jump -> 0x5f88d98 */
}

int64_t sub_11dd0(int64_t arg1 @ $s1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_11e94(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5, int64_t arg6 @ $v1, int64_t arg7 @ $t6, void* arg8 @ $s0) __noreturn
{
    *(arg8 + 0x201d) = arg6;
    _prefetch(4, arg7 + 0x4021);
    /* tailcall */
    return sub_b5d8(arg1, arg2, arg3, arg4, arg5);
}

int64_t sub_11ea8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int32_t arg7 @ $at, int64_t arg8 @ $t6)
{
    _prefetch(7, arg8 + 0x8e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x800) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11f00()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11f10()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_11f44(int64_t arg1 @ $v0)
{
    *(arg1 - 0x1ee8) = 0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_11f7c(int64_t arg1 @ $s6) __noreturn
{
    breakpoint();
}

int64_t sub_12028(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int32_t arg7 @ $at, int64_t arg8 @ $t4, void* arg9 @ $t7, void* arg10 @ $s0, int64_t arg11 @ $t8)
{
    *(arg10 + 0x286a) = arg6;
    _prefetch(8, arg9 + 0x40e1);
    
    if (_checkLLBit() == true)
        *(arg9 + 0x3ad2) = arg7;
    
    *(arg9 + 0x320);
    
    if (arg11 == arg8)
        /* jump -> 0x200b4 */
    
    /* jump -> 0x12054 */
}

int64_t sub_12064(int64_t arg1 @ $zero)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_12090(void* arg1 @ $t7, void* arg2 @ $s0, int64_t arg3 @ $s5, void* arg4 @ $k1)
{
    _setRightPart32(*(arg4 + 0x3acf));
    *(arg1 + 0x128);
    *(arg2 + 0x2803) = arg2;
    /* jump -> 0x8eb4a34 */
}

int64_t sub_123f8(int64_t, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $zero, int64_t arg7 @ $v0, void* arg8 @ $s1, void* arg9 @ $s2, int64_t arg10 @ $s4, int64_t arg11 @ $s5)
{
    data_0 = arg6;
    data_4 = arg6 >> 0x20;
    int64_t entry_$gp;
    _cache(6, entry_$gp + 0x32b9);
    *(arg8 + 0xe32);
    _cache(6, entry_$gp + 0x3e04);
    
    if (arg5)
        /* jump -> 0x12418 */
    
    *(arg9 + 0x2882) = arg10;
    *(arg9 - 0x3570) = 0;
    /* undefined */
}

int64_t sub_124bc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_124e0()
{
    moveDwordFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_1274c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int32_t arg7 @ $k0)
{
    _prefetch(0x18, arg6 + 0x45e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x6089) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_127cc() __noreturn
{
    breakpoint();
}

int64_t sub_127e8(int64_t arg1 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_12854()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_12858()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_128d0(void* arg1 @ $s0) __noreturn
{
    *(arg1 + 0xd21);
    breakpoint();
}

int64_t sub_1290c(int64_t arg1, int64_t, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $k1)
{
    if (arg3 != arg9)
        /* jump -> 0x12918 */
    
    _prefetch(0x1d, arg10 + 0x6ef9);
    *(arg8 - 0x5de);
    *(arg4 - "cept further coinsThank you for using                     Selected carrier not "
    "supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      "
    "High Value Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      No access - See     Dialing Intructions  Please insert "
    "card  OR dial the number Insert card in…");
    _setLeftPart32(*(arg1 - 0x48e0));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_12b2c(int64_t arg1 @ $s1, int64_t arg2 @ $s4)
{
    if (arg1 < 0)
        /* undefined */
    
    /* jump -> 0x12b38 */
}

int64_t sub_12b54(int64_t arg1 @ $v1, void* arg2 @ $s0, int64_t arg3 @ $s4)
{
    *(arg2 + 0x2030) = arg1;
    /* jump -> 0x12b64 */
}

int64_t sub_12b94(int64_t arg1 @ $v0)
{
    _cache(2, arg1 - 0x1edf);
    /* jump -> 0x8039484 */
}

int64_t sub_14030(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $t5, int64_t arg11 @ $s0, int32_t arg12 @ $s2, int64_t arg13 @ $s5, int64_t arg14 @ $fp)
{
    if (arg14 != arg10)
        /* jump -> -0xffffffffffffa198 */
    
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x407a) = arg5 + 0xe5;
    
    *(arg11 - 0x35da) = arg6;
    
    if (arg6 != arg9)
        /* jump -> 0x14058 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1410c(int64_t, int64_t, int64_t, int64_t, int32_t arg5)
{
    void* $ra;
    _setRightPart64(*($ra + 0x2e49));
    /* jump -> 0x5f88d98 */
}

int64_t sub_1430c(int64_t arg1 @ $s0, int64_t arg2 @ $s3, int64_t arg3 @ $s4, int64_t arg4 @ $s6, int64_t arg5 @ $s7)
{
    if (arg5 >= 0)
        trap(0);
    
    /* jump -> 0x14314 */
}

int64_t sub_14324(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, uint64_t arg7, void* arg8 @ $k1, void* arg9 @ $fp)
{
    *(arg9 + 0x194b) = _getRightPart64(arg7);
    *(arg8 + 0x52dd);
    _setLLBit(true);
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_14384(int64_t arg1 @ $s0, int64_t arg2 @ $s3)
{
    /* jump -> 0xc87604 */
}

int64_t sub_143e0(void* arg1 @ $s7)
{
    *(arg1 + 0x120);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_14400(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t arg7 @ $t4, int64_t arg8 @ $t6, int32_t arg9 @ $s1, int32_t arg10 @ $k0)
{
    _prefetch(0xe, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x2473) = arg10;
    
    data_17033 = _getRightPart64(arg5);
    *(arg7 - 0x48e0);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1445c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $v1, int64_t arg11 @ $t7, void* arg12 @ $s0, int64_t arg13 @ $k0)
{
    int64_t $s7 = *(arg8 - 0xe8);
    
    if (arg9 != arg13)
        /* jump -> 0x14468 */
    
    *(arg12 + 0x2049) = arg10;
    *(arg11 - 0x36df);
    int64_t $ra;
    *($s7 - 0x3202) = $ra;
    data_19e32 = _getRightPart64(arg5);
    0xf75f810();
    /* undefined */
}

int64_t sub_144b0(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $t6, int64_t arg8 @ $t7, void* arg9 @ $s0, int64_t arg10 @ $s5, void* arg11 @ $fp)
{
    void arg_0;
    *(arg11 + 0x7eff) = &arg_0;
    *(arg8 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg7 - 0x1a23));
    *(arg9 + 0x2014) = arg9;
    /* jump -> 0x48034e8 */
}

int64_t sub_14648(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $v0, int64_t arg7 @ $v1, int64_t arg8 @ $t7, void* arg9 @ $s0, int64_t arg10 @ $fp)
{
    *(arg9 + 0x28ac) = arg6;
    *(arg9 - 0x35b7) = arg7;
    
    if (arg8 == arg10)
        /* jump -> 0x14658 */
    
    *(arg5 - 0x3823);
    /* unimplemented  {jalx 0x7ecb800} */
    /* undefined */
}

int64_t sub_146e4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4)
{
    _cache(6, arg9 - 0x36df);
    int64_t $at;
    int64_t $s0;
    /* tailcall */
    return sub_146e8(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $at, $s0);
}

int64_t sub_146e8(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6, int64_t, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $s0)
{
    *-0xffffffffffffe121;
    
    if (arg5 <= 0)
        /* jump -> 0xde20 */
    
    int64_t $t1_1 = *-0xffffffffffffe121;
    
    if (arg10 > 0)
        /* jump -> 0xde28 */
    
    _setLeftPart64(*(arg5 - 0x1e1f));
    
    if (arg5 <= 0)
        /* jump -> 0xde34 */
    
    _prefetch(0xc, arg8 + 0x8e1);
    
    if (_checkLLBit() == true)
        *($t1_1 + 0x40) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_147e8(int64_t, int64_t, int32_t arg3, int64_t arg4, int64_t arg5, void* arg6, int64_t arg7 @ $s0)
{
    *(arg7 - 0x1edf) = arg3;
    *(arg7 - 0x1edf) = arg3;
    
    if (arg7 > 0)
        /* jump -> 0xdf24 */
    
    *(arg5 - 0x1edf);
    
    if (arg5 <= 0)
        /* jump -> 0xdf2c */
    
    *(arg5 - 0x1edf);
    
    if (arg7 > 0)
        /* jump -> 0xdf34 */
    
    *(arg7 - 0x1e1f);
    
    if (arg7 > 0)
        /* jump -> 0xdf40 */
    
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 + 0x1a00));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1483c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, void* arg6, int64_t arg7 @ $s0)
{
    *(arg7 - 0x1e1f);
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 + 0x1a00));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_14950(void* arg1 @ $t7)
{
    *(arg1 + 0x120);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1495c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $at)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x200) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_14a38()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_14c38(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t arg7 @ $s0, void* arg8 @ $s5, void* arg9 @ $s6)
{
    *(arg8 + 0x32c2);
    *(arg9 + 0x625d);
    _prefetch(0xa, arg6 + 0x4121);
    _prefetch(6, arg7 - 0x1e1f);
    
    if (arg5 <= 0)
        /* undefined */
    
    /* jump -> 0x14c50 */
}

int64_t sub_14d00(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $s0, int64_t arg9 @ $s5)
{
    moveToCoprocessorUnimplemented(2, 0x17, 0x17, *(arg7 + &data_185a));
    _prefetch(0xa, arg6 + 0x4121);
    _prefetch(6, arg8 - 0x1e1f);
    
    if (arg5 > 0)
        /* jump -> 0x14d18 */
    
    _setRightPart64(-0x3201f0d58a0483);
    /* undefined */
}

int64_t sub_14d24(int64_t arg1 @ $v0, void* arg2 @ $s0, void* arg3 @ $s7)
{
    *(arg2 + 0x3b21);
    *(arg1 - 0x1edf);
    _setLLBit(true);
    *(arg3 + 0x720);
    /* undefined */
}

int64_t sub_14d58(void* arg1 @ $v0, void* arg2 @ $s0)
{
    *(arg1 + 0x755c);
    _setLLBit(true);
    /* unimplemented  {cfc0 $gp, $4} */
    *(arg2 + 0x4b3a);
    /* jump -> 0x174eaf8 */
}

int64_t sub_14ddc(int32_t arg1 @ $v0, int32_t arg2 @ $s4, void* arg3 @ $s6)
{
    void arg_0;
    *(arg3 + 0x66ff) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_14eac(int64_t, int64_t arg2, int64_t, int64_t, uint64_t arg5, int64_t, int64_t arg7, void* arg8 @ $s2, uint32_t arg9 @ $s4, int64_t arg10 @ $s5)
{
    /* unimplemented  {jalx 0x3ef9900} */
    data_15bc6 = _getRightPart64(arg5);
    *(arg7 - 0x1e22) = _getRightPart32(arg9);
    *(arg8 + 0x3e01);
    _setRightPart64(0x7200e5cd9b5de13a);
    /* undefined */
}

int64_t sub_14ed0(int64_t, int64_t, int64_t, int64_t arg4, int32_t arg5, void* arg6, int64_t arg7, int64_t arg8 @ $v1, void* arg9 @ $s2)
{
    _prefetch(0x1e, arg7 + 0x9e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x75fb) = arg7;
    
    if (arg8 != arg4)
        /* jump -> 0x14eec */
    
    moveDwordToCoprocessorUnimplemented(2, 0x1b, 0x1b, *(arg9 + 0x78dd));
    /* undefined */
}

int64_t sub_14f40(int64_t, int64_t arg2, int64_t arg3, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t6, uint32_t arg9 @ $s4)
{
    _prefetch(0x12, arg8 + 0x7621);
    *(arg7 - 0x1e22) = _getRightPart32(arg9);
    /* jump -> 0x14f50 */
}

int64_t sub_14fb8(int16_t* arg1 @ $s1)
{
    *arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_150f4(int64_t, int64_t arg2, int64_t, int64_t, uint64_t arg5, void* arg6, int64_t arg7 @ $s2, int64_t arg8 @ $s3, int64_t arg9 @ $s7)
{
    *(arg6 + 0x73fb) = arg7;
    
    if (arg2 != arg9)
        /* jump -> 0x15108 */
    
    data_158fe = _getRightPart64(arg5);
    _setRightPart64(*(arg5 + 0xf9));
    /* undefined */
}

int64_t sub_15198(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $v0)
{
    *(arg8 - 0x19fe);
    _setRightPart64(*((arg9 < 0x2ab0 ? 1 : 0) + 0x76));
    *(arg9 + 0x2c1a) = _getRightPart64(arg5);
    _cache(2, arg10 - 0x1edf);
    /* jump -> 0xc039734 */
}

int64_t sub_151d8(int64_t arg1 @ $v0, int64_t arg2 @ $s4, void* arg3 @ $s6, void* arg4 @ $fp)
{
    *(arg4 + 0x6221);
    _setLLBit(true);
    *(arg1 - 0x1edf);
    _setLLBit(true);
    _setLLBit(true);
    _setLeftPart64(*(arg2 - 0x1fa));
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg3 + 0x59cd));
    /* unimplemented  {cfc0 $t8, $15} */
    *(arg3 + 0x5921);
    _setLLBit(true);
    breakpoint();
}

int64_t sub_152c8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6 @ $t7)
{
    _prefetch(6, arg5 + 0x41e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x2a75) = arg5 + 0xe5;
    
    moveDwordFromCoprocessorUnimplemented(2, 0xe, 0);
    /* undefined */
}

int64_t sub_153d0(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t arg7 @ $at, int64_t arg8 @ $t5, void* arg9 @ $s0)
{
    *(arg9 + 0x2839) = arg7;
    _prefetch(0x19, arg8 + 0x54e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0xb00) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1540c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7, void* arg8 @ $s0)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x75fb) = arg7;
    
    moveToCoprocessorUnimplemented(2, 0x11, 0x11, *(arg8 + 0x6521));
    /* jump -> 0x19df6d0 */
}

int64_t sub_154a4(void* arg1 @ $s1, int64_t arg2 @ $t8)
{
    _setRightPart64(*-0xffffffffffffe1da);
    
    if (arg2)
        /* jump -> 0x154b0 */
    
    *(arg1 + 0x5b86);
    /* undefined */
}

int64_t sub_154d0(int64_t arg1 @ $k1)
{
    _cache(0xa, arg1 - 0x1ee8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_154dc(int32_t arg1 @ $t5, void* arg2 @ $t6, int64_t arg3 @ $s0) __noreturn
{
    if (_checkLLBit() == true)
        *(arg2 + 0x7c43) = arg1;
    
    data_161f6 = _getRightPart64(0);
    *(arg3 - 0x1adf) = 0;
    breakpoint();
}

int64_t sub_1552c(int64_t arg1 @ $at, int64_t arg2 @ $t4, void* arg3 @ $t7, int64_t arg4 @ $t8)
{
    *(arg3 + 0x320);
    
    if (arg4 == arg2)
        /* jump -> 0x23564 */
    
    /* jump -> 0x15544 */
}

int64_t sub_156c0(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $v0, int64_t arg7 @ $s2, int32_t arg8 @ $t8)
{
    if (_checkLLBit() == true)
        *(arg5 + 0x1a21) = arg8;
    
    _cache(2, arg6 - 0x1edf);
    /* jump -> 0xc039734 */
}

int64_t sub_156dc(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $s2)
{
    if (_checkLLBit() == true)
        *(arg6 + 0xa00) = arg7 | 0xe1e1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_15700(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t arg6 @ $zero, int64_t arg7 @ $at, int64_t arg8 @ $v0, void* arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s6)
{
    _setLeftPart64(*(arg7 - 0x2d73));
    *(arg9 + 0x2061) = arg8;
    _cache(2, arg10 - 0x1edf);
    data_0 = arg6;
    data_4 = arg6 >> 0x20;
    
    if (arg5 < 0)
        /* jump -> 0xcb3234 */
    
    data_1661a = _getRightPart64(arg5);
    breakpoint();
}

int64_t sub_1587c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int32_t arg8 @ $s1, uint32_t arg9 @ $s4)
{
    _prefetch(0x13, arg7 + 0xc38);
    *(arg7 - 0x1e22) = _getRightPart32(arg9);
    /* tailcall */
    return sub_efc0(arg1, arg2, arg3, arg4, arg8 + 0x2421, arg6);
}

int64_t sub_15930(int64_t arg1 @ $s2)
{
    if (arg1 >= 0)
        /* jump -> sub_e0a0+0x20 */
    
    /* jump -> 0x15940 */
}

int64_t sub_159a8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t, int64_t arg8, int32_t arg9 @ $k0)
{
    _prefetch(0xc, arg8 + 0x8e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x74fb) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_15a84()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_15a98(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x4589) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_15b24()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x18, 0);
    /* undefined */
}

int64_t sub_15c7c(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, void* arg6 @ $s6)
{
    void arg_0;
    *(arg6 + 0x70ff) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_15d60(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $t4, void* arg11 @ $t6, int64_t arg12 @ $s2)
{
    void arg_0;
    *(arg11 + 0x71fe) = &arg_0;
    *(arg8 - 0xdf);
    int64_t $t0 = arg5 + 0xe5;
    _prefetch(0x14, arg10 + 0x4621);
    int64_t $s1;
    int64_t $s3;
    void* $s6;
    int64_t $t8;
    int64_t $fp;
    sub_e7e4(arg1, arg2, arg3, arg4, $t0, $t0 + 0xe5, $s1, $s3, $s6, $t8, $t0 + 0xe5, $fp);
    /* undefined */
}

int64_t sub_1603c(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s0, int32_t arg12 @ $s7, void* arg13 @ $k1)
{
    *(arg13 + 0x2600) = arg10;
    *(arg13 + 0x181a) = arg12;
    
    if (arg9 == arg11)
        /* jump -> -0xffffffffffff80a8 */
    
    *(arg8 - 0x23);
    _setRightPart64(*(arg11 - 0x6acf));
    /* undefined */
}

int64_t sub_1619c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $v0, int64_t arg11 @ $t4, int32_t arg12 @ $t6, int64_t arg13 @ $t7, int64_t arg14 @ $t8, void* arg15 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 1));
    _prefetch(0x1e, arg13 + 0xf21);
    moveToCoprocessorUnimplemented(2, 0x1f, 0x1f, *(arg9 - 0x328e));
    /* unimplemented  {wrpgpr $t5, $t5} */
    void arg_0;
    *(arg15 + 0x77ff) = &arg_0;
    _prefetch(8, arg12 + 0xfd1);
    *(arg8 - 0xa1);
    
    if (arg14 == arg11)
        /* jump -> 0x2224c */
    
    /* jump -> 0x161d0 */
}

int64_t sub_16214()
{
    _setLeftPart32(0x22938dc3);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_16224()
{
    _setLeftPart32(0x85dd5e04);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_16234()
{
    _setLeftPart32(0x8deb7a07);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_163ec(int64_t arg1 @ $t6, int32_t arg2 @ $s1)
{
    _prefetch(1, arg1 + 0xc11);
    _prefetch(0x19, arg1 + &data_197e);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1644c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, void* arg9 @ $s7)
{
    int64_t $ra;
    *(arg9 + 0x2818) = $ra;
    *(arg8 - 0x491);
    int64_t $t5;
    int64_t $t6;
    int32_t $t9;
    $t5 = syscall();
    
    if ($t6 == $t5)
        /* undefined */
    
    /* jump -> 0x16464 */
}

int64_t sub_1647c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $t6, void* arg10 @ $s0, int32_t arg11 @ $s1)
{
    _prefetch(1, arg9 + 0xc11);
    _prefetch(0x19, arg9 + &data_1911);
    /* unimplemented  {jalx 0x7fb75d0} */
    void arg_0;
    *(arg9 + 0x7efd) = &arg_0;
    *(arg10 + 0x304f) = arg10;
    *(arg8 - 0x21a);
    /* undefined */
}

int64_t sub_16514(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $s3, int64_t arg7 @ $t8)
{
    *(arg5 + 0x53e) = arg7;
    /* jump -> 0xb75dff8 */
}

int64_t sub_16624(int64_t arg1, int64_t arg2, int64_t arg3 @ $zero)
{
    int32_t $at;
    int64_t $t7;
    $at = 0x45e2fc(arg1, arg2, _setRightPart64(0x78bf191104001922));
    
    if (_checkLLBit() == true)
        *($t7 - "cept further coinsThank you for using                     Selected carrier not "
        "supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     Please "
        "retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert card in…") = $at;
    
    *($t7 - 0x36df);
    data_0 = arg3;
    data_4 = arg3 >> 0x20;
    0xf75b810();
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_167f0(int64_t arg1, int64_t arg2)
{
    void* $a2;
    int64_t $t3;
    int64_t $t8;
    $a2 = 0x45e2fc(arg1, arg2, _setRightPart64(0x78bf1923237ee640));
    void arg_0;
    *($a2 + 0x66fd) = &arg_0;
    *($t3 - 0x46b);
    
    if ($t8 < 0)
        /* jump -> 0x10504 */
    
    /* jump -> 0x9f10 */
}

int64_t sub_1680c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6, int64_t arg7 @ $s1, int32_t arg8 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x7986) = arg8;
    
    *(0x45e2fc(arg1, arg2, _setRightPart64(-0x323ef3ee8740e6a2)) + 0xb00) = arg7;
    /* undefined */
}

int64_t sub_16838(int32_t arg1 @ $at, int64_t arg2 @ $s0, int64_t arg3 @ $s3, int64_t arg4 @ $t8, int32_t arg5 @ $k0)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (arg4 > 0)
        /* undefined */
    
    /* jump -> 0x16848 */
}

int64_t sub_16868(int64_t arg1, int64_t arg2, int64_t arg3 @ $s1)
{
    int64_t $t0;
    void* $t3;
    $t0 = 0x45e2fc(arg1, arg2, _setRightPart64(0x78bf1923237ee640));
    *($t3 + 0x511);
    
    if (arg3 == $t0)
        /* jump -> 0x1b468 */
    
    /* jump -> 0x9f84 */
}

int64_t sub_16940(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $v0, void* arg7 @ $s3, int64_t arg8 @ $t8, int64_t arg9 @ $fp)
{
    *(arg7 + 0x2600);
    *(arg5 + 0x1178);
    _setLLBit(true);
    
    if (arg5 == arg8)
        /* undefined */
    
    /* jump -> 0x16950 */
}

int64_t sub_16964(int64_t arg1, int64_t arg2, int64_t arg3 @ $fp)
{
    /* unimplemented  {jalx 0xce9e618} */
    *(0x45e2fc(arg1, arg2, _setRightPart64(-0x323ef3ee8740e6a2)) - " retry  Can't Validate Card     "
    "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      No access - See     Dialing "
    "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
    "Check orientation ofcard, then re-insertPlease completely   insert your card    Please insert "
    "card  or d…") = arg3;
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_169e4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_16b1c(int64_t arg1 @ $k1)
{
    _cache(0x1d, arg1 - 0x4bd8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_16b5c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $s3, int32_t arg8 @ $k1)
{
    if (arg6 < 0)
        /* undefined */
    
    /* jump -> 0x16b6c */
}

int64_t sub_16b88(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t7, int64_t arg10 @ $t8, int32_t arg11 @ $k0)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (arg10 <= 0)
        /* jump -> 0x16b98 */
    
    *(arg8 - 0xa3d);
    /* undefined */
}

int64_t sub_16bbc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_16c9c(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $v1, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s3, int64_t arg12 @ $s4, void* arg13 @ $s7, int64_t arg14 @ $fp)
{
    *(arg8 - 0x1ef);
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg13 + 0x78fe));
    *(arg9 - &data_3527) = arg12;
    
    if (arg14 == arg7)
        /* undefined */
    
    /* jump -> 0x16cb0 */
}

int64_t sub_16cbc(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $t6)
{
    int64_t* $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg7 - "ank you for using                     Selected carrier not supported by card    "
        "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value "
        "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
        "Please insert card  OR dial the number Insert card in slot    under dial …") = arg6;
        $t1 = &*(data_0 + 1);
    }
    else
        $t1 = &data_0;
    
    *$t1;
    $t1[0x420];
    /* undefined */
}

int64_t sub_16d10(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t arg7 @ $t7)
{
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x1a01));
    _prefetch(0x1e, arg7 + 0xf21);
    
    if (arg5)
        /* undefined */
    
    /* jump -> 0x16d20 */
}

int64_t sub_16d2c()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_16da8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8)
{
    *(arg8 - 0x5d2);
    _prefetch(0x11, arg6 + 0xc26);
    /* jump -> 0x99df5b0 */
}

int64_t sub_1709c()
{
    /* undefined */
}

int64_t sub_170d4(void* arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5 @ $s5)
{
    *(arg1 + 0x5f0f) = _getRightPart64(_setRightPart64(0x7718da3ab386f608));
    /* jump -> 0x170e4 */
}

int64_t sub_17118()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_172cc(int64_t, int64_t, uint64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, uint64_t arg9 @ $v0, int64_t arg10 @ $t4, int64_t arg11 @ $t7, int64_t arg12 @ $s6, int32_t arg13 @ $fp) __noreturn
{
    *(arg8 + 0x57e);
    *(arg13 - 0x3db7) = _getRightPart64(arg9);
    *(arg11 - "you for using                     Selected carrier not supported by card    Can't "
    "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x101));
    _prefetch(0x1e, arg11 + 0xf2a);
    *(arg10 - "etry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or dep…") = _getLeftPart64(arg3);
    *(arg12 + &data_74ff) = arg13 + 0x7504;
    *(arg8 + 0x6e6);
    breakpoint();
}

int64_t sub_1735c(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t arg5, int32_t arg6, int64_t, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $s0, int64_t arg11 @ $s2, void* arg12 @ $s3)
{
    _prefetch(0, arg5 + 0x50e1);
    void* $t6 = *(arg8 + 0x4dd);
    _cache(0x10, arg9 - 0x1e23);
    int64_t $t1;
    
    if (_checkLLBit() == true)
    {
        *($t6 + 0x456e) = arg6;
        $t1 = true;
    }
    else
        $t1 = false;
    
    /* unimplemented  {jalx 0x195c880} */
    
    if (arg9 != $t1)
    {
        *(arg10 - 0x62f9) = _getRightPart32(arg10 + 0xffff9e85);
        /* undefined */
    }
    
    moveToCoprocessorUnimplemented(2, 0x18, 0x18, *(arg12 + 0x6d21));
    _setRightPart32(*(arg11 - 0x2e32));
    /* jump -> 0x243a4 */
}

int64_t sub_17410(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8)
{
    /* unimplemented  {jalx 0x818480} */
    void* $at;
    int64_t $v1;
    int64_t $s2;
    int64_t $k1;
    /* tailcall */
    return sub_17414(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $at, $v1, $s2, $k1);
}

int64_t sub_17414(int64_t, int64_t, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $v1, int64_t arg11 @ $s2, int64_t arg12 @ $k1)
{
    /* unimplemented  {jalx 0x985b1a4} */
    
    if (arg10 == arg11)
        /* jump -> 0x17430 */
    
    _setRightPart64(0x696e7374616c6c65);
    *(arg9 + 0x2d37) = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_17764(int64_t, int64_t arg2, int64_t, int64_t, int64_t, void* arg6, int64_t, int64_t arg8, void* arg9 @ $s3, void* arg10 @ $k1)
{
    _setRightPart64(*(arg10 + 0x6c5e));
    _setRightPart64(*(arg6 + 0x4361));
    _setLeftPart64(*(arg10 + 0x6765));
    _setRightPart64(*(arg9 + 0x6f6b));
    
    if (arg8 + 0x6b20 == _setRightPart64(*(arg10 + 0x2e19)))
        /* jump -> "eaning or replace Clean and try again May need replacementInstall is complete  "
        "close terminal now 227.Check cardreaderUse 1= DO IT, *=NEXT546. Check C.O. lineUse 1= DO "
        "IT, *=NEXT347. Check display  Use 1= DO IT, *=NEXT539. Check dialpad  Use 1= DO IT, "
        "*=NEXT225.Make/Answer callUse 1= DO IT, *=NEXT835.Show tel. numberUse 1= DO IT, *=NEXT                    "
        "To continue, press *622. Show NCC numberUse 1= DO IT, *=NEXT673. Enter op codes Use 1= DO "
        "IT, *=NEXT369. Force download Use 1= DO IT, *=NEXT732. Call reco…" */
    
    moveFromCoprocessorUnimplemented(2, 9, 0);
    /* undefined */
}

int64_t sub_18768(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, void* arg6, int64_t arg7 @ $v0, int64_t arg8 @ $k1)
{
    data_14482 = _getRightPart64(arg5);
    int32_t $at;
    int64_t $t6;
    /* tailcall */
    return sub_11ea8(arg7 - 0x1ee8, arg2, arg3, arg4, arg5, arg6, $at, $t6);
}

int64_t sub_187e0(int64_t arg1 @ $s0)
{
    int64_t $at_1;
    int32_t $t1;
    int64_t $t2;
    void* $t3;
    $at_1 = syscall();
    _prefetch(0x14, $t2 + &data_44e1);
    *($t3 + 0x4dd);
    syscall($t1 + 0xe5, arg1 + 0x11e8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_18804(int64_t arg1, int64_t, int64_t, int64_t, void* arg5, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $v0, int32_t arg10 @ $t5, void* arg11 @ $t6, int64_t arg12 @ $t7, int64_t arg13 @ $s0, int32_t arg14 @ $t8, void* arg15 @ $k1)
{
    if (_checkLLBit() == true)
        *(arg5 + 0x1021) = arg14;
    
    if (arg9 == arg1)
    {
        if (arg9 != arg1)
        {
            _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a "
            "card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
            "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
            "not valid   Please hang up      No access - See     Dialing Intructions  Please insert "
            "card  OR dial the number Insert card in slot    under dial pad   Check orientation "
            "ofcard, then re-insertPlease completely   insert your card    Please insert card  or "
            "deposit          Please i…"));
            /* jump -> 0x10f8c */
        }
        
        /* jump -> 0x1881c */
    }
    
    *(arg15 + 0x2600) = arg12;
    *(arg8 - 0x223);
    
    if (arg12 != arg13)
        /* jump -> 0x10ca0 */
    
    *(arg8 + 0x520);
    
    if (_checkLLBit() == true)
        *(arg11 + 0x7869) = arg10;
    
    /* undefined */
}

int64_t sub_18874(int64_t arg1, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6, int64_t arg7 @ $v0, int64_t arg8 @ $t7, int64_t arg9 @ $s2, int64_t arg10 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 1));
    _prefetch(0x1e, arg8 + 0xf21);
    /* jump -> 0x18884 */
}

int64_t sub_18908(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, void* arg8)
{
    *(arg8 + 0x6fe);
    
    if (!arg5)
        /* jump -> sub_12028+0x20 */
    
    /* jump -> sub_18914+4 */
}

int64_t sub_18914(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $s6, int64_t arg11 @ $t8)
{
    _setLLBit(true);
    *(arg9 - 0x1edf);
    _setLLBit(true);
    _setRightPart64(*(arg11 - "an't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit   …"));
    void arg_0;
    *(arg10 + &data_74ff) = &arg_0;
    *(arg8 - 0x123);
    moveFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_18940()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_18964(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, void* arg8)
{
    *(arg8 + 0x6fe);
    
    if (!arg5)
        /* jump -> 0x120a4 */
    
    /* jump -> sub_18970+4 */
}

int64_t sub_18970(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $t6, int64_t arg11 @ $s1, int64_t arg12 @ $s6, int64_t arg13 @ $s7, void* arg14 @ $t8)
{
    _setLLBit(true);
    *(arg9 - 0x1edf);
    _setLLBit(true);
    void arg_0;
    *(arg12 + &data_74ff) = &arg_0;
    *(arg8 + 0x6fe);
    _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    
    if (arg6)
        /* jump -> 0x3878734 */
    
    *(arg14 + 0x3c00) = arg11;
    _prefetch(0x14, arg10 + 0xc11);
    
    if (arg11 != arg14)
        /* jump -> 0x189a4 */
    
    _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* unimplemented  {jalx 0x3fc639c} */
    /* undefined */
}

int64_t sub_18be0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int32_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, void* arg10 @ $t5, int64_t arg11 @ $s3, int32_t arg12 @ $k1)
{
    _setLeftPart32(*(arg10 + 0x2808));
    _prefetch(0x10, arg7 + 0x53e1);
    
    if (arg9 == arg11)
        /* jump -> -0xffffffffffffa5c8 */
    
    _setRightPart64(*(*(arg8 - 0x123) + 0x6ef7));
    *(arg8 - 0xc2);
    /* undefined */
}

int64_t sub_19340(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $zero)
{
    0x3ada580(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg7 < 0x4211 ? 1 : 0);
    /* undefined */
}

int64_t sub_19354(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s2, int32_t arg11 @ $k0)
{
    *(arg8 - 0xdf);
    _setLeftPart32(*(arg10 - 0x1e1f));
    
    if (arg5)
        /* jump -> 0x19364 */
    
    _prefetch(0x18, arg6 + 0x45e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x407a) = arg11;
    
    *(arg9 - 0x3db6) = arg5 + 0xe5;
    _setLeftPart64(-0x228b00deffff1adf);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_19388(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, uint64_t arg7, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $v1, int64_t arg11 @ $s0, int64_t arg12 @ $s6, int64_t arg13 @ $s7, int64_t arg14 @ $k1, void* arg15 @ $fp)
{
    void arg_0;
    *(arg12 + &data_74ff) = &arg_0;
    *(arg15 + 0x7704) = &arg_0;
    *(arg8 + 0x4fe);
    _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    
    if (arg9 == arg11)
    {
        data_170fd = arg10;
        *(arg12 + &data_74ff) = &arg_0;
        /* undefined */
    }
    
    *(arg8 - 0x385);
    *(arg12 - 0x4d99) = _getLeftPart64(arg7);
    *(arg8 - 0x423);
    *(arg8 - 0x223);
    
    if ((arg14 >> 0x18 & 0x1f) == arg11)
        /* jump -> 0x1d388 */
    
    /* jump -> 0x21728 */
}

int64_t sub_19460()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_19504(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int32_t arg7, int64_t arg8 @ $v1, int64_t arg9 @ $t6, int64_t arg10 @ $s3, int64_t arg11 @ $t8)
{
    moveDwordToCoprocessorUnimplemented(2, 0xe, 0xe, *(arg8 - 0x1e23));
    
    if (arg11 > 0)
    {
        int64_t $ra;
        _setRightPart64(*($ra - 0x61a3));
        /* jump -> 0x5f88d98 */
    }
    
    int64_t* $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg9 - "ank you for using                     Selected carrier not supported by card    "
        "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value "
        "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
        "Please insert card  OR dial the number Insert card in slot    under dial …") = arg6;
        $t1 = &*(data_0 + 1);
    }
    else
        $t1 = &data_0;
    
    *$t1;
    *($t1 + 0x2a75);
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_19a9c(int64_t, int64_t, int64_t, void* arg4, int64_t arg5 @ $zero, int32_t arg6 @ $s6)
{
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    *(arg4 + 0x3aac) = arg6;
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    *(arg4 + 0x3aac) = arg6;
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_19d10()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_19d74(int64_t arg1 @ $s7)
{
    int64_t $v1;
    void* $t3;
    int64_t $t6;
    $v1 = syscall();
    *($t3 + 0x45f);
    
    if ($t6 != $t3)
        /* jump -> 0x19d88 */
    
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *($v1 - 0x5a23) = $t6;
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *($v1 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please use "
    "a card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert car…") = arg1;
    /* undefined */
}

int64_t sub_19de8(int64_t, int64_t, int64_t, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, void* arg8, int32_t arg9 @ $at, int64_t arg10 @ $t6, void* arg11 @ $t7, int64_t arg12 @ $s0, int64_t arg13 @ $s2, int64_t arg14 @ $s5, int64_t arg15)
{
    _prefetch(1, arg10 + 0xc11);
    moveToCoprocessorUnimplemented(2, 0x1e, 0x1e, arg15);
    *(arg8 + 0x45f);
    
    if (!arg12)
        /* jump -> 0x19dfc */
    
    _prefetch(0xf, arg7 + 0x6e1);
    int32_t $at;
    
    if (_checkLLBit() == true)
    {
        *(arg11 + 0x3e01) = arg9;
        $at = true;
    }
    else
        $at = false;
    
    /* unimplemented  {wrpgpr $s1, $t5} */
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg11 + 0x3e02) = $at;
    
    /* undefined */
}

int64_t sub_19e34(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s0, int64_t arg9 @ $s4, int64_t arg10 @ $s5, int64_t arg11 @ $s6, int64_t arg12 @ $t8)
{
    /* unimplemented  {jalx 0xce9dfec} */
    
    if (arg12 >= 0)
        /* undefined */
    
    if (arg8 != arg10)
        /* jump -> 0x20270 */
    
    *(arg9 - 0x48d8) = _getLeftPart64(*(arg1 + &data_1911));
    /* jump -> 0x34b54 */
}

int64_t sub_19ea4(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8)
{
    *(arg8 + 0x4e6);
    /* jump -> 0x48b2a18 */
}

int64_t sub_1a014(int64_t, int64_t, int64_t, int64_t arg4, uint64_t arg5, uint32_t arg6 @ $t5, int64_t arg7 @ $t6, uint64_t arg8 @ $s0, int32_t arg9 @ $s1, void* arg10 @ $s4, int64_t arg11 @ $k0, int32_t arg12 @ $k1, void* arg13 @ $fp)
{
    *(arg11 - 0x50d5) = _getRightPart64(arg8);
    *(arg10 + 0x3eff) = _getLeftPart32(arg6);
    data_1b847 = _getRightPart64(arg5);
    _prefetch(1, arg7 + 0xc11);
    *(arg13 + 0x1923);
    moveDwordFromCoprocessorUnimplemented(2, 0x18, 0);
    /* undefined */
}

int64_t sub_1a07c(void* arg1 @ $fp)
{
    *(arg1 + 0x573e);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_1a088(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t, int32_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s2, int64_t arg11 @ $s4, int64_t arg12 @ $s7, int64_t arg13 @ $t8, int64_t arg14 @ $fp)
{
    *(arg9 - 0x3c32);
    
    if (sub_1a088 == arg14)
        /* jump -> 0x1a094 */
    
    _prefetch(0x17, arg10 - 0x2a00);
    *(arg8 - 0x123);
    *(arg13 - 0x2e2f);
    *(arg6 + 0x332);
    _setLLBit(true);
    *(arg11 - 0x32df) = _getLeftPart32(arg9);
    /* undefined */
}

int64_t sub_1a114(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s3, void* arg11 @ $k1, int64_t arg12 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 0x15, 0x15, *(arg12 - &data_3423));
    *(arg8 - 0xc23);
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg11 + 0x2600) = arg10 >> 0x18 & 0x1f;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1a1dc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $s6)
{
    *(arg8 - 0x4a1);
    
    if (arg10 == arg9)
        /* jump -> 0x24734 */
    
    /* jump -> 0x1a1ec */
}

int64_t sub_1a208(int64_t arg1, int64_t arg2)
{
    0x4672e0(arg1, arg2, _setRightPart64(-0x6347e6dd5472d555));
    /* jump -> 0x4033704 */
}

int64_t sub_1a23c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $s7)
{
    /* unimplemented  {jalx 0x3dcea70} */
    *(arg8 - 0x323);
    _prefetch(3, arg9 + 0xfd1);
    /* jump -> 0x1a25c */
}

int64_t sub_1a294(int64_t, void* arg2, int64_t, int64_t, int64_t, int64_t arg6, void* arg7 @ $at, int32_t arg8 @ $t7, int64_t arg9 @ $s3, int32_t arg10 @ $s5, int64_t arg11 @ $s7)
{
    _setRightPart64(*(arg11 - 0x19f8));
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg6 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…") = 0x1c612;
    
    if (_checkLLBit() == true)
        data_25be8 = arg8;
    
    if (_checkLLBit() == true)
        *(arg2 + 0x326e) = arg10;
    
    if (_checkLLBit() == true)
        *(arg7 + 0x200) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1a324(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s2, int64_t arg11 @ $fp)
{
    *(arg9 - 0x3c32);
    void arg_0;
    
    if (arg11 == &arg_0)
        /* jump -> 0x1a330 */
    
    *(arg8 - 0x2ef);
    /* undefined */
}

int64_t sub_1a380()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x18, 0);
    /* undefined */
}

int64_t sub_1a404(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t, void* arg6, int64_t, int64_t arg8, int64_t arg9 @ $t5, void* arg10 @ $s0, int64_t arg11 @ $s4)
{
    int64_t $k0 = *(arg6 + 0x51f0);
    *(arg1 - 0x1fd);
    *(arg8 - 0x4e8);
    *(arg10 + 0x2007) = arg1;
    
    if (sub_1a404 != $k0)
        /* undefined */
    
    /* jump -> 0x1a424 */
}

int64_t sub_1a450()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1a484(int64_t arg1, int64_t, int64_t arg3, int64_t, int32_t arg5, int64_t, int32_t arg7, int64_t arg8 @ $at, int32_t arg9 @ $v1, int64_t arg10 @ $t6, int64_t arg11 @ $s5)
{
    if (arg5 >= 0)
        /* jump -> 0x1a494 */
    
    _prefetch(9, (arg11 < -0x72ef ? 1 : 0) + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg10 - &data_46a4) = arg9;
    
    /* undefined */
}

int64_t sub_1a4bc(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $s1, int64_t arg7 @ $s3)
{
    int64_t $ra;
    *($ra - 0x4813) = $ra;
    
    if (arg6 == arg5)
        /* undefined */
    
    /* jump -> 0x1a4cc */
}

int64_t sub_1a5a8(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, uint64_t arg6 @ $t5)
{
    void* $ra;
    *($ra + 0x5221) = _getRightPart64(arg6);
    
    if (arg5 == arg3)
        /* jump -> 0x1a618 */
    
    /* jump -> sub_1a5b4+4 */
}

int64_t sub_1a5b4(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $t4, int64_t arg8 @ $s0, int32_t arg9 @ $s3, int64_t arg10 @ $s4, int64_t arg11 @ $t8)
{
    _setRightPart64(*(arg10 - &data_1ae6));
    
    if (arg8 < 0)
        /* jump -> 0x13a64 */
    
    *(arg11 - 0x2e2f);
    *(arg6 + 0x658d);
    _setLLBit(true);
    
    if (arg11 == arg7)
        /* jump -> 0x2672c */
    
    /* jump -> sub_1a5d4+4 */
}

int64_t sub_1a5d4(int64_t arg1 @ $s3)
{
    int64_t $ra;
    *($ra - 0x4813) = $ra;
    /* undefined */
}

int64_t sub_1a5e4(int64_t arg1 @ $s4)
{
    _setRightPart64(*(arg1 - 0x481a));
    /* undefined */
}

int64_t sub_1a5f0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $s1, int64_t arg11 @ $s4)
{
    _setRightPart64(*(arg11 - 0x481a));
    
    if (!arg10)
        /* jump -> 0x1fea0 */
    
    *(arg8 - 0x4be0);
    _hardwareRegister(0x19);
    /* jump -> 0xa9a634 */
}

int64_t sub_1a7c0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t arg7 @ $v0, int64_t arg8 @ $s0, int64_t arg9 @ $s2, int64_t arg10 @ $s4, int64_t arg11 @ $fp, int32_t arg12)
{
    *(arg8 - 0x3560) = arg7;
    
    if (arg4 == arg11)
        /* jump -> 0x1a7cc */
    
    *(arg9 - 0x3cc0) = arg10;
    *(arg6 - 0x267b);
    _setLLBit(true);
    breakpoint();
}

int64_t sub_1a800(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8, int64_t arg9 @ $s6)
{
    int64_t $ra;
    *($ra - 0x4813) = $ra;
    
    if (arg9 != arg7)
        /* jump -> 0x1a80c */
    
    *(arg8 + 0x4dd);
    /* undefined */
}

int64_t sub_1a82c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, void* arg6, int64_t arg7, void* arg8, uint64_t arg9 @ $t5, int64_t arg10 @ $fp)
{
    void* $ra;
    *($ra + 0x5221) = _getRightPart64(arg9);
    void arg_0;
    int64_t $t4;
    void* $t6;
    int32_t $k0;
    
    if (arg10 != &arg_0)
        /* tailcall */
        return sub_3604c(arg1, arg2, *(arg8 + 0x511), arg4, arg5, arg6, arg7, arg8, $t4, $t6, $k0);
    /* undefined */
}

int64_t sub_1a848(int64_t, int64_t arg2, int64_t arg3, int64_t, int32_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0)
{
    *(arg8 + 0x4dd);
    /* undefined */
}

int64_t sub_1a8c4(int64_t arg1 @ $s0, int64_t arg2 @ $s1)
{
    *(arg2 + &data_12dd) = _getLeftPart64(0);
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_1a970(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $at, int64_t arg8 @ $v0, int32_t arg9 @ $t8)
{
    char temp0 = 0;
    
    while (sub_1a970 << temp0 & 0x80000000)
        temp0 += 1;
    
    *(arg8 - 0x1e23);
    _setLLBit(true);
    _setRightPart64(0);
    
    if (arg6 < 0)
        /* jump -> 0x1a98c */
    
    if (arg9 - 1 != arg7)
        /* jump -> 0x1a988 */
    
    /* jump -> 0x1a990 */
}

int64_t sub_1a994(int64_t, int64_t, int64_t arg3, int64_t, int32_t arg5, int64_t, int64_t arg7, void* arg8, int32_t arg9 @ $at, int64_t arg10 @ $t7, int64_t arg11 @ $s1, int64_t arg12 @ $s7, int64_t arg13 @ $t8, int64_t arg14 @ $k1)
{
    *(arg8 + 0x511);
    *(arg14 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg12;
    
    if (arg13 >= 0)
        /* undefined */
    
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg10 - "card or retry  Can't Validate Card     Please retry      High Value Call    "
        "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
        "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
        "ofcard, then re-insertPlease completely   insert your card    Please insert car…") =
            arg9;
    
    if (arg11 < 0)
        *(arg10 - 0x36df);
    
    /* jump -> 0x20eb4 */
}

int64_t sub_1a9d0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, void* arg7, void* arg8, int32_t arg9 @ $at, int64_t arg10 @ $t4, int64_t arg11 @ $t6, void* arg12 @ $t7, int32_t arg13 @ $s2, void* arg14 @ $s5, int64_t arg15 @ $t8)
{
    *(arg8 + 0x511);
    uint64_t $a2 = _setRightPart64(0x113c00cd610cdd);
    
    if (arg15 >= 0)
    {
        *(arg7 + 0x54d);
        0x3757810(arg1, arg2, $a2);
        /* unimplemented  {dmfc1 $at, $f1} */
        /* undefined */
    }
    
    _prefetch(0x1a, arg10 + 0x46d1);
    *(arg11 + &data_3ada);
    _setLLBit(true);
    *(arg14 + 0x2816);
    data_18456 = arg13;
    _prefetch(0xe, arg10 + 0x46e1);
    
    if (_checkLLBit() == true)
        *(arg12 + 0x2a75) = arg9;
    
    moveDwordFromCoprocessorUnimplemented(2, 0xe, 0);
    /* undefined */
}

int64_t sub_1aa90(int64_t, int64_t, void* arg3, int64_t, int32_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int32_t arg9 @ $at, void* arg10 @ $t7, int64_t arg11 @ $s7)
{
    *(arg8 - 0x123);
    void arg_0;
    *(arg3 + 0x56fd) = &arg_0;
    _prefetch(0x13, arg7 + 0xc38);
    
    if (arg3 != &arg_0)
        /* jump -> 0x1aaa8 */
    
    *(arg8 - 0x213);
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x3e02) = arg9;
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_1ab38(int64_t arg1, int64_t arg2 @ $v0, int64_t arg3 @ $t4, int64_t arg4 @ $s1, int64_t arg5 @ $s4)
{
    _setLLBit(true);
    *(arg1 - 0x12a5);
    _setLLBit(true);
    *(arg3 - 0x4813);
    
    if (arg4 == arg2)
        /* jump -> 0xad5c */
    
    int64_t $ra;
    *($ra - 0x4813) = $ra;
    /* undefined */
}

int64_t sub_1ab58(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5)
{
    *(arg5 + 0x612a);
    void* entry_$gp;
    *(entry_$gp + 0x113c);
    int64_t $v0;
    int64_t $t0;
    uint64_t $t5_1;
    void* $ra;
    $v0 = syscall();
    *($t0 - 1);
    *($ra + 0x5221) = _getRightPart64($t5_1);
    /* undefined */
}

int64_t sub_1acac()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ad8c(int64_t arg1 @ $t5, int64_t arg2 @ $t7)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    _prefetch(8, arg1 + 0x44cd);
    *(arg2 - 0x3623);
    /* jump -> 0xc28f808 */
}

int64_t sub_1b2c0(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6, int64_t arg7, int64_t arg8 @ $t7)
{
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg8 - 0x3c62) = arg5 + 0xe5;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b380(void* arg1 @ $s4)
{
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg1 + 0x61fe));
    /* undefined */
}

int64_t sub_1b388(int64_t arg1 @ $v1, int64_t arg2 @ $t7, void* arg3 @ $s0)
{
    *(arg3 - &data_3522) = arg1;
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    moveToCoprocessorUnimplemented(2, 0x15, 0x15, *(arg3 + 0x63fe));
    /* undefined */
}

int64_t sub_1b4b0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b51c(int64_t arg1, uint32_t arg2, int64_t arg3 @ $v0, int64_t arg4 @ $v1, void* arg5 @ $t5, int64_t arg6 @ $t7, int64_t arg7 @ $s0, void* arg8 @ $s6, int64_t arg9 @ $s7, void* arg10 @ $k1, int64_t arg11 @ $fp)
{
    *(arg5 + 0x32cf) = arg6;
    int64_t $t7 = *(arg5 - " retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or d…");
    data_1b6f9 = arg11;
    /* unimplemented  {jalx 0xffb75f8} */
    void* $ra;
    *($ra + 0x8d2) = arg11;
    *(arg4 - "d or retry  Can't Validate Card     Please retry      High Value Call    Please use a "
    "card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  …") = _getRightPart32(arg2);
    void arg_0;
    *(arg8 + 0x6efc) = &arg_0;
    *(arg5 + 0x2868) = arg9;
    _setRightPart64(*(arg7 - 0x522a));
    _setRightPart64(*(arg9 - 0x5a50));
    *(arg10 + 0x2600) = $t7;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b5b4(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v1, void* arg10 @ $s6)
{
    *(arg10 + 0x2a65) = arg9;
    *(arg8 - 0x249);
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_1b61c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b708(int64_t, int64_t, int64_t, int64_t arg4, void* arg5 @ $s1)
{
    _setRightPart64(*(arg5 + 0x1f9));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b734(int64_t, int64_t, int64_t, int64_t arg4, void* arg5 @ $s1)
{
    _setRightPart64(*(arg5 + 0x5f9));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b78c(int64_t, int64_t, int64_t, int64_t arg4, void* arg5 @ $s1)
{
    _setRightPart64(*(arg5 + 0xdf9));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1b850(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $t6, int32_t arg7 @ $t8)
{
    _prefetch(0xe, arg6 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x2021) = arg7;
    
    /* jump -> 0x79484 */
}

int64_t sub_1b9d4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ba80()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ba9c(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $s1)
{
    if (arg6 >= 0x73a)
        trap(0);
    
    moveDwordFromCoprocessorUnimplemented(2, 0xb, 0);
    /* undefined */
}

int64_t sub_1bad0(int64_t arg1 @ $s4)
{
    /* jump -> 0x1baec */
}

int64_t sub_1bb54(int64_t arg1 @ $t5, int64_t arg2 @ $s6)
{
    *(arg1 - 0x48d8);
    /* jump -> 0x1bceb3c */
}

int64_t sub_1bcd0(int64_t, int64_t, int64_t, int64_t arg4, uint64_t arg5)
{
    data_1f503 = _getRightPart64(arg5);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1bd6c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $v0, int64_t arg9 @ $s1)
{
    _prefetch(0x1e, arg7 + 0x6ec3);
    /* jump -> 0xb0949b8 */
}

int64_t sub_1bf9c(int64_t arg1, int64_t arg2, int64_t, int64_t, int16_t* arg5, int64_t, int64_t arg7, int64_t arg8 @ $s4, int64_t arg9 @ $s6)
{
    *arg5;
    _prefetch(0x13, arg7 + 0xc38);
    
    if (sub_1bf9c != arg5)
        /* jump -> 0x1bfac */
    
    *(arg8 + "Value Call    Please use a card  Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
    "Please insert card  OR dial the number Insert card in slot    under dial pad   Check "
    "orientation ofcard, then re-insertPlease completely   insert your card    Please insert card  "
    "or deposit          Please insert card  or wait for rating …");
    _setLLBit(true);
    _cache(5, arg1 + 0x3e01);
    /* undefined */
}

int64_t sub_1c020(int64_t arg1, int64_t, int64_t, int64_t, uint64_t arg5, void* arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $s1, int64_t arg10 @ $s3, int64_t arg11 @ $s4, int32_t arg12 @ $k0, void* arg13 @ $fp)
{
    _softwareDebugBreakpoint(0xfb);
    data_1e9c8 = _getRightPart64(arg5);
    
    if (arg5 == (arg11 & 0x85cd))
        /* jump -> 0x1c038 */
    
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x6587) = arg12;
    
    *(arg13 + 0x782a);
    _setLLBit(true);
    /* unimplemented  {jalx 0x7edf798} */
    /* undefined */
}

int64_t sub_1c14c(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $at, int64_t arg6 @ $s3)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    
    if (arg5 >= arg5)
        trap(0);
    
    /* jump -> 0x425f88c */
}

int64_t sub_1c1e0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c240()
{
    /* unimplemented  {jalx 0x7ef2e34} */
    int64_t $s3;
    int64_t $t8;
    /* tailcall */
    return sub_1c244($s3, $t8);
}

int64_t sub_1c244(int32_t arg1 @ $s3, int64_t arg2 @ $t8)
{
    if (arg2 <= 0)
        /* jump -> sub_15930+0x54 */
    
    /* jump -> 0x1c254 */
}

int64_t sub_1c280(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $k0)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x73fb) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c3b4()
{
    /* unimplemented  {jalx 0xcea8fd8} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c3e8(int64_t, int32_t arg2, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $s1, int64_t arg11 @ $s2, int32_t arg12 @ $k0, void* arg13 @ $fp)
{
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x5b0a) = arg12;
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg13 + 0x772a);
    _setLLBit(true);
    
    if ((arg11 < -0xe1b ? 1 : 0) == arg10)
        breakpoint();
    
    /* jump -> 0x1c410 */
}

int64_t sub_1c41c(int64_t arg1 @ $s5)
{
    /* jump -> 0x2dca060 */
}

int64_t sub_1c550(int64_t arg1 @ $zero, int64_t arg2 @ $s3, int64_t arg3 @ $s5)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0x2dca0ac */
}

void sub_1c69c(int64_t arg1, int64_t, int64_t, void* arg4, int64_t arg5 @ $zero, int32_t arg6 @ $v0, int64_t arg7 @ $s5, int16_t arg8 @ $s6) __noreturn
{
    data_0 = arg5;
    data_4 = arg5 >> 0x20;
    *(arg4 + 0x1855) = arg8;
    breakpoint();
}

int64_t sub_1c6d0(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $zero, void* arg8 @ $t6, int64_t arg9 @ $s1, int64_t arg10 @ $k0)
{
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    
    if (arg9 != arg10)
        /* tailcall */
        return sub_1c6dc(arg7);
    
    if (_checkLLBit() == true)
        *(arg8 + 0x3a8b) = arg6;
    
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_1c6dc(int64_t arg1 @ $zero)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c6f4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int32_t arg7 @ $k0)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (_checkLLBit() == true)
        *(arg6 - 0x5d0a) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c74c(int64_t arg1, int64_t, int64_t, int64_t arg4, int32_t arg5 @ $t5, int64_t arg6 @ $s1, int32_t arg7 @ $s4, int16_t arg8 @ $s6)
{
    *(arg4 - &data_1911) = arg8;
    /* jump -> 0x8ca7bd4 */
}

int64_t sub_1c7f8(int64_t arg1 @ $s2)
{
    /* jump -> 0x40065f8 */
}

void sub_1c830(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $t6, int32_t arg11 @ $s2, int64_t arg12 @ $s3, int32_t arg13 @ $fp) __noreturn
{
    if (_checkLLBit() == true)
        *(arg8 - 0x18d) = arg13;
    
    _setRightPart64(0x46c5d52a5df1e5dd);
    _prefetch(0x10, arg10 + 0x43d1);
    *(arg9 + 0x341a) = _getRightPart64(0);
    /* tailcall */
    return sub_1c850();
}

void sub_1c850() __noreturn
{
    breakpoint();
}

int64_t sub_1c8a0(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t, int64_t arg7, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $v0, int64_t arg11 @ $s1, int64_t arg12 @ $s2, int64_t arg13 @ $s7)
{
    *(arg8 - 0x123);
    /* unimplemented  {jalx 0x3fc6024} */
    /* unimplemented  {jalx 0x7fb75d0} */
    data_22691 = arg7;
    *(arg7 - 0x123);
    int64_t $ra;
    
    if (arg13 != $ra)
    {
        if (arg11 == arg10)
            /* jump -> sub_3cb38-0x8ab4 */
        
        /* jump -> 0x1c8c4 */
    }
    
    *(arg9 + 0x3c23) = _getRightPart64(arg5);
    
    if ($ra == arg11)
        /* jump -> 0x1c8d0 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1c958(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $t5, int64_t arg8 @ $t6, int64_t arg9 @ $s4, int64_t arg10 @ $fp)
{
    /* unimplemented  {jalx 0xf77e774} */
    
    if (_checkLLBit() == true)
        *(arg8 + " Can't accept further coinsThank you for using                     Selected "
        "carrier not supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     "
        "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Inser…") = arg6;
    
    *(arg10 - 0x1f1) = arg7;
    _setRightPart64(-0x6109eef4ff32acf4);
    /* jump -> 0x40065f8 */
}

int64_t sub_1c9a4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero)
{
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x123);
    /* jump -> 0x8006424 */
}

int64_t sub_1ca48(int64_t, int64_t, int64_t, void* arg4, int64_t, void* arg6, int64_t arg7 @ $zero, int32_t arg8 @ $v0, int32_t arg9 @ $s2, int64_t arg10 @ $s3, int64_t arg11 @ $s4, int64_t arg12 @ $s5)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x68f1) = arg8;
    
    data_22d39 = arg9;
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    *(arg4 + 0x3271) = arg9 & 0xaf;
    
    if (_checkLLBit() == true)
        *(arg6 + 0x500) = arg12 & 0xf6af;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ca98()
{
    moveFromCoprocessorUnimplemented(2, 3, 0);
    /* undefined */
}

int64_t sub_1caac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6, int64_t arg7, void* arg8, int32_t arg9 @ $at, char arg10 @ $t7, int64_t arg11 @ $s0, int32_t arg12 @ $s2, int64_t arg13 @ $s4, int32_t arg14 @ $s7, int32_t arg15 @ $k0)
{
    data_2251 = arg10;
    
    if (_checkLLBit() == true)
        *(arg6 + 0x2800) = arg9;
    
    if (_checkLLBit() == true)
        *(arg6 + 0x13bf) = arg15;
    
    int64_t $ra;
    
    if (arg2 == $ra)
        breakpoint();
    
    if (arg3 != arg7)
    {
        *(arg8 + 0x6dd);
        /* jump -> 0x13964 */
    }
    
    *(arg8 - 0x1a);
    void* $a2;
    int64_t $t1_1;
    void* $t3;
    $a2 = 0xb2aa550(arg1, arg2, arg3, arg11 + 0x7efe);
    *($t3 + 0x4dd);
    void arg_0;
    
    if (_checkLLBit() == true)
        *($a2 + 0x6e04) = &arg_0;
    *($t3 + 0x577);
    *($t3 + 0x4dd);
    /* unimplemented  {jalx 0x41375d0} */
    
    if ($t1_1 < -0x1a82)
        trap(0);
    
    *($t3 + 0x6dd);
    
    if (_checkLLBit() == true)
        *($t3 + 0x1837) = arg14;
    
    *($t3 + 0x4dd);
    int64_t $t1_2;
    void* $t3_1;
    $t1_2 = 0xf75b810();
    *($t3_1 + 0x6dd);
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_1d00c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1d09c()
{
    /* undefined */
}

int64_t sub_1d160(void* arg1 @ $s6)
{
    /* unimplemented  {jalx 0x3ff75b8} */
    void arg_0;
    *(arg1 + 0x66ff) = &arg_0;
    /* undefined */
}

int64_t sub_1d1c0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, void* arg7 @ $t5, int32_t arg8 @ $t7, int32_t arg9 @ $k0)
{
    int32_t $t7;
    
    if (_checkLLBit() == true)
    {
        *(arg7 + 0x3248) = arg8;
        $t7 = true;
    }
    else
        $t7 = false;
    
    if (_checkLLBit() == true)
        *(arg7 + 0x3247) = $t7;
    
    if (_checkLLBit() == true)
        *(arg6 - 0x3373) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1d238(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $v0, void* arg10 @ $t6, void* arg11 @ $t7, void* arg12 @ $s0, int64_t arg13 @ $s2, int32_t arg14 @ $k0)
{
    int64_t $v1 = *(arg9 - 0x2e23);
    _setLLBit(true);
    /* unimplemented  {jalx 0x7f375d0} */
    void arg_0;
    *(arg10 + 0x6efc) = &arg_0;
    int64_t $s5;
    int64_t $s7;
    int64_t $k1;
    /* tailcall */
    return sub_1d258(arg1, arg2, *(arg8 - 0x2ef), arg4, arg5, arg13 ^ 0xf16f, arg7, arg8, arg9, 
        $v1, arg12, $s5, arg14 + 0x7bb2, $s7, $k1);
}

int64_t sub_1d258(int64_t, int64_t, void* arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $v1, void* arg11 @ $s0, int64_t arg12 @ $s5, int64_t arg13 @ $s6, int64_t arg14 @ $s7, int32_t arg15 @ $k1)
{
    void arg_0;
    *(arg3 + 0x66fd) = &arg_0;
    *(arg11 + 0x2066) = arg9;
    *(arg8 - 0x323);
    
    if (arg13 == arg12)
        /* jump -> 0x1d27c */
    
    *(arg3 + 0x66fd) = arg14 + 0x1104;
    /* undefined */
}

int64_t sub_1d2ac(int64_t arg1 @ $zero, void* arg2 @ $t7, int32_t arg3 @ $fp)
{
    if (_checkLLBit() == true)
        *(arg2 + 0x3f20) = arg3;
    
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0x8e91fc4 */
}

int64_t sub_1d5d4(int64_t, int64_t, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t, int32_t arg8, uint64_t arg9 @ $v0, int64_t arg10 @ $t4, int64_t arg11 @ $s1, int32_t arg12 @ $s2, int32_t arg13 @ $t8, int64_t arg14 @ $k0)
{
    data_220c5 = arg12;
    _prefetch(0x18, arg10 + 0x5de1);
    int64_t $s7 = *(arg8 - 0x149);
    int32_t entry_$gp;
    
    if (_checkLLBit() == true)
        data_6c94 = entry_$gp;
    
    if (_checkLLBit() == true)
        *(arg5 - 0x1623) = arg13;
    
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, *($s7 + &data_563a));
    *($s7 - 0x102);
    
    if (arg11 == arg14)
        /* jump -> 0x1d608 */
    
    *-0xfffffffffffffc4f = _getRightPart64(arg9);
    *(arg8 - 0x8e8);
    _setLLBit(true);
    _setRightPart64(0x5de1dd77feb72009);
    /* undefined */
}

int64_t sub_1d630(int64_t arg1 @ $s2, void* arg2 @ $s5, int64_t arg3 @ $s7)
{
    *(arg2 + 0x2009) = arg3;
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_1d68c(int64_t, int64_t arg2, int64_t, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $t5, int32_t arg9 @ $t7, int64_t arg10 @ $s0, int64_t arg11 @ $s2, int64_t arg12 @ $s6, void* arg13 @ $t8, int64_t arg14 @ $fp)
{
    *(arg13 + 0x6d3e) = arg13;
    data_2207d = arg11;
    _prefetch(0x12, arg7 + 0x7e1);
    int64_t $t7;
    
    if (_checkLLBit() == true)
    {
        *(arg8 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a "
        "card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card "
        "is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
        "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
        "re-insertPlease completely   insert your card    Please insert card  or d…") = arg9;
        $t7 = true;
    }
    else
        $t7 = false;
    
    *(arg13 + 0x55fe) = arg13;
    
    if (arg12 < -0x1ad)
        trap(0);
    
    *(arg10 - 0x3565) = arg4;
    int64_t $ra;
    
    if ($ra != arg14)
        /* jump -> 0x1d6b8 */
    
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x101));
    _prefetch(0x1e, $t7 + 0xf3e);
    /* undefined */
}

int64_t sub_1d6cc(int64_t arg1 @ $t6, int64_t arg2 @ $t7, void* arg3 @ $s0, int64_t arg4 @ $s1, int64_t arg5 @ $s2, void* arg6 @ $s4, int64_t arg7 @ $t8, int64_t arg8 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 0x1b, 0x1b, *(arg3 + 0x53fe));
    *(arg4 - 0x35e0) = arg7;
    
    if (arg2 != arg8)
    {
        _setRightPart64(*(arg5 - 0x1cb));
        /* jump -> 0x2be04 */
    }
    
    moveToCoprocessorUnimplemented(2, 0x1a, 0x1a, *(arg6 + 0x54fe));
    /* undefined */
}

int64_t sub_1d6e8(int64_t arg1 @ $s3, int64_t arg2 @ $s7, int64_t arg3 @ $k1, int64_t arg4 @ $fp)
{
    *(arg2 - 0x3597) = arg3;
    
    if (arg2 == arg4)
        /* jump -> 0x1d6f4 */
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* undefined */
}

int64_t sub_1d740(int64_t, int64_t arg2, int64_t, int64_t, int64_t, void* arg6, int32_t arg7, void* arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s0, int64_t arg11 @ $s7)
{
    *(arg8 + 0x4dd);
    
    if (arg11 == arg9)
        /* jump -> 0x1d754 */
    
    if (_checkLLBit() == true)
        *(arg6 + 0x45f1) = arg7;
    
    /* undefined */
}

int64_t sub_1d85c()
{
    /* undefined */
}

int64_t sub_1d864()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1a, 0);
    /* undefined */
}

int64_t sub_1d87c(void* arg1 @ $v0)
{
    *(arg1 + 0x2106);
    /* undefined */
}

int64_t sub_1d898(int64_t arg1 @ $v0)
{
    *(arg1 - 0x32e6);
    int64_t $ra;
    
    if ($ra >= 0)
        breakpoint();
    
    /* jump -> 0x1d8a0 */
}

int64_t sub_1d918(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6, int64_t arg7, int32_t arg8 @ $s2, int64_t arg9 @ $s6)
{
    _prefetch(0x18, arg7 + 0xbe1);
    int64_t $s2;
    
    if (_checkLLBit() == true)
    {
        *(arg6 + 0x80) = arg8;
        $s2 = true;
    }
    else
        $s2 = false;
    
    *(arg6 - 0x2a73) = $s2;
    /* undefined */
}

int64_t sub_1d97c(int64_t, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, void* arg10 @ $s2, int64_t arg11 @ $k1)
{
    void arg_0;
    *(arg10 + 0x28b7) = &arg_0;
    *(arg8 + 0x4dd);
    
    if (arg9 == arg11)
        /* jump -> 0x1d994 */
    
    *-0xfffffffffffe2561;
    _prefetch(0, arg5 + 0x50e1);
    /* undefined */
}

int64_t sub_1d9ec(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x4c6);
    _setLeftPart32(*(arg4 - 0x3928));
    *(arg8 - 0x649);
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_1db70(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t4, int64_t arg9 @ $s0, void* arg10 @ $s4)
{
    /* unimplemented  {msub.s $f4, $f31, $f0, $f30} */
    /* unimplemented  {cop2 0x1fe05ca} */
    _setRightPart32(*(arg7 - 0x1fd));
    moveToCoprocessorUnimplemented(2, 0xe, 0xe, *(arg10 + 0x5afe));
    *(arg9 - 0x3599) = arg8;
    /* jump -> 0xf2a7d68 */
}

int64_t sub_1dd54(int64_t, int64_t, int64_t, int64_t, void* arg5, void* arg6 @ $v1, int64_t arg7 @ $s1, void* arg8 @ $s3, int32_t arg9 @ $t8)
{
    moveToCoprocessorUnimplemented(2, 4, 4, *(arg8 + 0x5cb7));
    
    if (arg7 == arg5)
    {
        if (_checkLLBit() == true)
            *(arg5 + 0xd21) = arg9;
        
        breakpoint();
    }
    
    if (arg7 != arg5)
        /* jump -> 0x1dd6c */
    
    *(arg6 + 0x2600);
    /* undefined */
}

int64_t sub_1de10(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int32_t arg10 @ $k0)
{
    *(arg8 + 0x511);
    
    if (!arg9)
        /* undefined */
    
    /* jump -> 0x1de1c */
}

int64_t sub_1dea0(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, void* arg7, int64_t arg8 @ $s0, int64_t arg9 @ $s1)
{
    *(arg7 + 0x4dd);
    
    if (arg8 == arg2)
        /* jump -> 0x1deac */
    
    if (!arg9)
        /* jump -> 0x22e20 */
    
    /* jump -> 0x1deb0 */
}

int64_t sub_1dee8(int64_t, int64_t arg2, int64_t, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $s1, int64_t arg11 @ $k0)
{
    data_1f51b = _getRightPart64(arg5);
    _enterLowPowerMode();
    *(arg10 - 0x357e) = arg2;
    
    if (arg9 != arg11)
        /* jump -> 0x1def8 */
    
    _prefetch(9, arg8 + 0xd38);
    /* undefined */
}

int64_t sub_1df94(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s6)
{
    void arg_0;
    
    if (arg9 == &arg_0)
        /* jump -> 0x1dfa0 */
    
    *(arg8 - 0x1e7);
    /* undefined */
}

int64_t sub_1dfd0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, void* arg9 @ $s6)
{
    void arg_0;
    *(arg9 + 0x6e04) = &arg_0;
    *(arg8 + 0x511);
    /* undefined */
}

int64_t sub_1dfe0(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s3)
{
    *(arg10 + "e hang up      Card is not valid   Please hang up      No access - See     Dialing "
    "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
    "Check orientation ofcard, then re-insertPlease completely   insert your card    Please insert "
    "card  or deposit          Please insert card  or wait for rating  Insufficient money  on your "
    "card        Dial your number    Credit:             Call ends in    sec Insert a new card   "
    "Credit:             Please remove card  Initial rate     …") = arg10;
    *(arg8 + 0x4dd);
    /* undefined */
}

int64_t sub_1e014(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, uint64_t arg9 @ $v0, int64_t arg10 @ $t6, void* arg11 @ $fp)
{
    *(arg8 + 0x511);
    *(arg11 + 0x565a) = _getRightPart64(arg9);
    /* jump -> 0x40065f8 */
}

int64_t sub_1e0d0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $t6)
{
    /* unimplemented  {jalx 0xf75b810} */
    *(arg8 + 0x511);
    /* undefined */
}

int64_t sub_1e130(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, void* arg10 @ $s6)
{
    *(arg8 + 0x4dd);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0x1e144 */
    
    *-0xfffffffffffe1dad;
    /* unimplemented  {jalx 0x3e775b8} */
    *(arg10 + 0x66ff) = &arg_0;
    /* undefined */
}

int64_t sub_1e150(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $t7, void* arg10 @ $s4, int32_t arg11 @ $k0, int32_t arg12 @ $k1, void* arg13 @ $fp)
{
    void* $s6_1 = *(arg7 - 0x18d);
    *(arg9 - 0x36df);
    int64_t $ra;
    *(arg9 - 0x3202) = $ra;
    int64_t $at_1;
    int32_t $v1;
    void* $t3;
    int64_t $t8;
    int32_t $t9;
    $v1 = 0xf75b810(arg1, arg2, *(arg8 + 0x5dd));
    /* unimplemented  {jalx 0x7fb75d0} */
    void arg_0;
    *(arg13 + 0x6efe) = &arg_0;
    *($t3 - 0x82);
    *(arg10 + 0x2804) = $at_1;
    *(arg13 - 0xb9f) = $v1;
    *($t3 + 0x6b7);
    *($s6_1 + 0x66ff) = &arg_0;
    
    if ($t8 <= 0)
        /* jump -> 0x1e194 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1e1a0(int64_t, int64_t, int64_t arg3, int64_t, void* arg5, int64_t arg6 @ $s0, void* arg7 @ $s6, int64_t arg8 @ $t8)
{
    *(arg5 + 0x4edd) = arg8;
    *(arg7 + 0x66ff) = -0x2292;
    _setRightPart64(-0x2479e7d1deadff1b);
    
    if (arg8 < 0)
        /* undefined */
    
    /* jump -> 0x1e1bc */
}

int64_t sub_1e1dc(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $at)
{
    if ((arg4 < -0x4813 ? 1 : 0) != arg5)
        /* jump -> 0x1e1e8 */
    
    /* unimplemented  {jalx 0x7f46014} */
    /* undefined */
}

int64_t sub_1e220(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, void* arg7, void* arg8, int64_t arg9 @ $s3, int64_t arg10 @ $s6)
{
    if (arg10 != arg7)
    {
        int64_t $s0;
        /* tailcall */
        return sub_1e22c(arg1, arg2, arg3, arg4, arg5, arg6, arg7, $s0, arg10);
    }
    
    *(arg8 + 0x4dd);
    _prefetch(0x13, arg7 + 0xcda);
    /* undefined */
}

int64_t sub_1e22c(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, void* arg7, int64_t arg8 @ $s0, int64_t arg9 @ $s6)
{
    void arg_0;
    
    if (arg9 == &arg_0)
        /* jump -> 0x1e23c */
    
    *-0xfffffffffffe1bb1;
    *(arg7 + 0x513);
    /* undefined */
}

int64_t sub_1e300(int64_t, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t arg6, void* arg7, int32_t arg8 @ $at, int64_t arg9 @ $s0, int64_t arg10 @ $s1)
{
    if (_checkLLBit() == true)
        *(arg6 - 0x4071) = arg8;
    
    *(arg7 + 0x4dd);
    
    if (arg9 == arg2)
        /* jump -> 0x1e310 */
    
    if (arg10 == arg5)
        /* jump -> 0x24684 */
    
    /* jump -> 0x1e314 */
}

int64_t sub_1e4d8(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s6)
{
    *(arg8 + 0x4dd);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0x1e4ec */
    
    *-0xfffffffffffe1b05;
    /* undefined */
}

int64_t sub_1e4f8(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, void* arg8, uint64_t arg9 @ $t5)
{
    void* $s6 = *(arg7 - 0x82);
    void* $ra;
    *($ra + 0x5229) = _getRightPart64(arg9);
    void arg_0;
    *($s6 + 0x66ff) = &arg_0;
    /* unimplemented  {jalx 0xf75b810} */
    *(arg8 + 0x523);
    
    if ($s6 == &arg_0)
        /* jump -> 0x1e520 */
    
    *(arg8 - 0xe7);
    _prefetch(0xf, arg7 + 0x6e1);
    _checkLLBit();
    moveDwordFromCoprocessorUnimplemented(2, 6, 0);
    /* undefined */
}

int64_t sub_1e610(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s3, int64_t arg11 @ $k1, int64_t arg12 @ $fp)
{
    *(arg8 + 0x4dd);
    
    if (arg10 == arg11)
    {
        *-0xfffffffffffe1f01;
        /* undefined */
    }
    
    void arg_0;
    
    if (arg12 == &arg_0)
        /* jump -> 0x39e34 */
    
    /* jump -> 0x1e628 */
}

int64_t sub_1e630(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $v1, int64_t arg10 @ $s0, int64_t arg11 @ $s3, int64_t arg12 @ $s7, int32_t arg13 @ $k0, int64_t arg14 @ $k1)
{
    *(arg14 + "e hang up      Card is not valid   Please hang up      No access - See     Dialing "
    "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
    "Check orientation ofcard, then re-insertPlease completely   insert your card    Please insert "
    "card  or deposit          Please insert card  or wait for rating  Insufficient money  on your "
    "card        Dial your number    Credit:             Call ends in    sec Insert a new card   "
    "Credit:             Please remove card  Initial rate     …") = arg11;
    /* unimplemented  {jalx 0x7fb75d0} */
    *(arg13 + 0x2356 - 0x699b) = arg9;  /* "   Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit          Please "
    "insert card  or wait for rating  Insufficient money  on your card        Dial your number    "
    "Credit:             Call ends in    sec Insert a new card   Credit:             Please re…"
        */
    *(arg8 + 0x4dd);
    
    if (arg11 != arg14)
        /* jump -> 0xaee0 */
    
    *-0xfffffffffffe1ee1;
    /* undefined */
}

int64_t sub_1e738(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int32_t arg9 @ $k0, int64_t arg10 @ $fp)
{
    *(arg8 + 0x511);
    /* jump -> 0x8006578 */
}

int64_t sub_1eac0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, void* arg7, void* arg8, uint64_t arg9 @ $t5, void* arg10 @ $s0, int64_t arg11 @ $s3, void* arg12 @ $s6, int64_t arg13 @ $s7, void* arg14 @ $fp)
{
    void arg_0;
    *(arg14 + 0x7eff) = &arg_0;
    *(arg10 + 0x304e) = arg3;
    *(arg8 + 0x8dd);
    
    if (arg13 != *(arg7 - 0x223))
        /* jump -> 0x3e364 */
    
    /* unimplemented  {jalx 0x7f775d0} */
    *(arg12 + 0x5e06) = &arg_0;
    *(arg7 + 0x7eb);
    void* $ra;
    *($ra + 0x5229) = _getRightPart64(arg9);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1eb4c(void* arg1 @ $k1, void* arg2 @ $fp)
{
    *(arg2 + 0x6caf);
    _setLLBit(true);
    *(arg1 + 0x2af2);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_1ebac()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ebe8(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t, int32_t arg7, int64_t arg8 @ $s4, int64_t arg9 @ $s7, int64_t arg10 @ $k1, void* arg11 @ $fp)
{
    _setLeftPart64(*(arg9 - 0x1e1f));
    *(arg11 + 0x6c3a);
    _setLLBit(true);
    _setLeftPart64(*(arg8 - 0x4836));
    *(arg10 + "Coin problem. Can't accept further coinsThank you for using                     "
    "Selected carrier not supported by card    Can't Rate Call    Use card or retry  Can't Validate "
    "Card     Please retry      High Value Call    Please use a card  Card is not valid   Please "
    "hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
    "Dialing Intructions  Please insert card  OR dial the…");
    _setLLBit(true);
    _cache(5, arg9 + 0x2a6e);
    int64_t $ra;
    *($ra - 0x322a);
    
    if (_checkLLBit() == true)
        *(arg9 + "not valid   Please hang up      Card is not valid   Please hang up      Card is "
        "not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under "
        "dial pad   Check orientation ofcard, then re-insertPlease completely   insert your card    "
        "Please insert card  or deposit          Please insert card  or wait for rating  "
        "Insufficient money  on your card        Dial your number    Credit:             …") =
            arg7;
    
    /* jump -> 0x74794a8 */
}

int64_t sub_1ec40(int32_t arg1 @ $v1, int64_t arg2 @ $t6, int64_t arg3 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg2 - 0x2c94) = arg1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ec98()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ece8(int64_t arg1 @ $at, int64_t arg2 @ $v1, int64_t arg3 @ $t5, int64_t arg4 @ $s3, int64_t arg5 @ $t8)
{
    uint64_t $ra;
    *(arg1 - 0x1edf) = _getLeftPart64($ra);
    *-0xffffffffffffe121;
    
    if (arg5 < 0)
        /* undefined */
    
    /* jump -> 0x1ecfc */
}

int64_t sub_1ed04(int64_t arg1 @ $s4)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* jump -> 0x8039734 */
}

int64_t sub_1ee00(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $s5)
{
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

int64_t sub_1ee4c()
{
    /* undefined */
}

int64_t sub_1eef4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, void* arg6, char arg7, int32_t arg8 @ $at, int64_t arg9 @ $s2, int64_t arg10 @ $s7, int32_t arg11 @ $t8)
{
    data_2030e = _getRightPart64(arg5);
    char temp0 = 0;
    int32_t entry_$gp;
    
    while (entry_$gp << temp0 & 0x80000000)
        temp0 += 1;
    
    int32_t $v1;
    int64_t $t6;
    sub_39484(arg1, arg2, arg3, arg4, arg5, $v1, $t6, arg10);
    *(arg4 - 0x1a33) = arg7;
    *(arg9 - 0x1e1f);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x1221) = arg11;
    
    char temp0_2 = 0;
    
    while (entry_$gp << temp0_2 & 0x80000000)
        temp0_2 += 1;
    
    sub_39484(arg1, arg2, arg3, arg4, arg5, $v1, $t6, arg10);
    _setRightPart32(*(arg10 - 0x1a36));
    *(arg9 - 0x1e1f);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x7387) = arg8;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1ef8c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t, int64_t arg8, int32_t arg9 @ $t6, int32_t arg10 @ $k0)
{
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x2442) = arg10;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1f00c(int64_t arg1 @ $v0, int64_t arg2 @ $t4, int64_t arg3 @ $t5, int32_t arg4 @ $t7, int64_t arg5 @ $s0, int64_t arg6 @ $s4, int64_t arg7 @ $k1)
{
    _prefetch(0x18, arg2 + 0x42e1);
    _prefetch(4, arg4 + 0x4421);
    
    if (arg5 >= 0)
        /* jump -> 0x1f024 */
    
    _setRightPart64(*(arg5 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_1f0d8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1f278()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_1f318(int64_t arg1 @ $v0, int64_t arg2 @ $s7)
{
    _cache(6, arg2 + 0x2b7);
    int64_t $a0;
    int64_t $a1;
    int64_t $a2;
    int64_t $a3;
    int64_t $t0;
    int64_t $t1;
    int64_t $t2;
    /* tailcall */
    return sub_39734($a0, $a1, $a2, $a3, $t0, $t1, $t2);
}

int64_t sub_1f348(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $at, int64_t arg6 @ $s3)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    
    if (arg5 < arg5)
        trap(0);
    
    /* jump -> 0x425f88c */
}

int64_t sub_2002c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6, int64_t arg7 @ $t6, int64_t arg8 @ $s5, void* arg9 @ $fp)
{
    *(arg9 + 0x3451);
    int64_t* $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg7 - "ank you for using                     Selected carrier not supported by card    "
        "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value "
        "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
        "Please insert card  OR dial the number Insert card in slot    under dial …") = arg6;
        $t1 = &*(data_0 + 1);
    }
    else
        $t1 = &data_0;
    
    *$t1;
    *($t1 + 0x3e01);
    _cache(7, -0xffffffffffffe1e1);
    /* jump -> 0x4039734 */
}

int64_t sub_20098(uint32_t arg1 @ $s6, int64_t arg2 @ $s7)
{
    *(arg2 - 0x48d8) = _getLeftPart32(arg1);
    /* undefined */
}

int64_t sub_201d0(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6, void* arg7 @ $at, int64_t arg8 @ $v0, int64_t arg9 @ $t7, char arg10 @ $s4, int64_t arg11 @ $s5)
{
    *(arg7 + 0x3c6) = _getRightPart64(arg5);
    *(arg8 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …") = arg10;
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x101));
    _prefetch(0x1e, arg9 + 0xf3e);
    /* undefined */
}

int64_t sub_20284()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_203f8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t, int64_t arg8, int32_t arg9 @ $at)
{
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x10) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20438(int64_t arg1 @ $s5)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20488()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2049c(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t arg7 @ $at, void* arg8 @ $t5, int64_t arg9 @ $t6, int32_t arg10 @ $t7, void* arg11 @ $s0, int32_t arg12 @ $s2, int32_t arg13 @ $k0)
{
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg9 - 0x1e37) = &arg_0;
    *(arg11 + 0x3ac5) = arg10;
    *(arg8 + 0x2811);
    data_1ca29 = arg12;
    _prefetch(4, arg9 + 0x43e1);
    int32_t $k0;
    
    if (_checkLLBit() == true)
    {
        *(arg6 + 0x41f1) = arg13;
        $k0 = true;
    }
    else
        $k0 = false;
    
    *(arg11 + 0x2035) = arg7;
    data_23729 = arg12;
    data_2458d = arg12;
    data_2478d = arg12;
    data_2468d = arg12;
    _prefetch(4, arg9 + 0x43e1);
    
    if (_checkLLBit() == true)
        *(arg6 - 0x4310) = $k0;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_205f4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t7, int64_t arg11 @ $k0)
{
    /* unimplemented  {jalx 0xffc6264} */
    int64_t $fp = *(arg8 - 0x149);
    int64_t $a2 = *(arg10 - 0x4ce);
    _prefetch(0xd, arg9 - 0x3cf2);
    
    if (sub_205f4 != arg11)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    int64_t $a0;
    uint64_t $a3;
    void* $t1;
    int64_t $t9;
    $a0 = 0x95caac0(arg1, arg2, $a2, arg4, arg5, arg6, arg7, *($fp - 0x1bde));
    *($a0 - 0x3cf2) = _getLeftPart64($a3);
    
    if ($t9 != arg11)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    *($t1 + 0x100);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_206f0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, uint64_t arg8 @ $at, void* arg9 @ $s1, int64_t arg10 @ $s6)
{
    moveToCoprocessorUnimplemented(2, 0x1a, 0x1a, *(arg9 + 0x55b7));
    
    if (arg10 != arg7)
        /* jump -> &*(data_206f9 + 7) */
    
    data_206f9 = _getRightPart64(arg8);
    *(syscall(arg1, arg2, _setRightPart64(0x22b0873ad08de67f)) - 0x223);
    /* undefined */
}

int64_t sub_207c8(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6 @ $t7)
{
    _setRightPart64(*(arg6 - &data_1ae6));
    int32_t $v1;
    int64_t $t6;
    int64_t $s7;
    /* tailcall */
    return sub_39484(arg1, arg2, arg3, arg4, arg5, $v1, $t6, $s7);
}

int64_t sub_20824(void* arg1 @ $t7)
{
    *(arg1 + 0x1b7);
    /* undefined */
}

int64_t sub_20850(int64_t, int64_t, int32_t arg3, int64_t arg4, int32_t arg5, int64_t, int32_t arg7, int32_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t6, int64_t arg11 @ $t7, int64_t arg12 @ $s0)
{
    if (arg4 != arg12)
        /* jump -> 0x2085c */
    
    if (_checkLLBit() == true)
        *(arg11 - 0x2ce) = arg3;
    
    _setRightPart64(0x3279fbdde1e1d1c1);
    _prefetch(0x18, arg9 + 0x50e1);
    _prefetch(3, arg8 - 0x7e1b + 0xfd1);
    *(arg10 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…");
    _setLLBit(true);
    /* undefined */
}

int64_t sub_20878(void* arg1 @ $s1, int64_t arg2 @ $s2, void* arg3 @ $s4, int64_t arg4 @ $s5)
{
    *(arg1 + 0x47f1) = arg2;
    *(arg3 + 0x3e02) = arg2 ^ 0xf1e6;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_208e4(int64_t arg1 @ $s5) __noreturn
{
    void* entry_$gp;
    *(entry_$gp + 0x6f26) = arg1;
    breakpoint();
}

int64_t sub_20904(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $v0)
{
    int64_t $t6 = *(arg8 - 0x6b);
    _setRightPart64(0x932b6873ad08df6);
    _prefetch(0x10, $t6 + 0x43d1);
    /* undefined */
}

int64_t sub_2094c(void* arg1, int64_t, int64_t, uint64_t arg4, int64_t, int64_t arg6, int64_t, void* arg8, void* arg9 @ $at, int64_t arg10 @ $v1, int64_t arg11 @ $t4, int64_t arg12 @ $t5, void* arg13 @ $s4, int32_t arg14 @ $s5, int32_t arg15 @ $s7, int64_t arg16 @ $k1, int64_t arg17 @ $fp)
{
    *(arg8 + 0x2600);
    *(arg16 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…") = arg15;
    
    if (arg12 == sub_2094c)
    {
        _prefetch(0x14, arg11 + 0x3ba8);
        
        if (arg6 != arg1)
            /* jump -> -0xffffffffffff7410 */
        
        /* jump -> 0x3dc4 */
    }
    
    int64_t entry_$gp;
    data_1e6c3 = entry_$gp;
    *(arg17 - 0x27a8) = arg10;
    *(arg9 + 0x823) = _getRightPart64(0);
    *(arg1 - 0x345c) = _getLeftPart64(arg4);
    *(arg13 + 0x7db4) = arg4;
    *(arg14 - 0x78d6 + 0x5a2a);
    _setLLBit(true);
    *(arg1 + 0x2e00) = _getLeftPart64(arg4);
    /* undefined */
}

int64_t sub_20a38(int64_t, int64_t, int64_t, int64_t arg4, int32_t arg5, void* arg6 @ $t5, int64_t arg7 @ $s3, int32_t arg8 @ $s7)
{
    _prefetch(0xc, arg6 + 0x43e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x2808) = arg8;
    
    /* jump -> 0xc9dbec */
}

int64_t sub_20a64(int64_t arg1 @ $v1, int64_t arg2 @ $s3)
{
    _cache(0x1d, arg1 - 0x4b36);
    moveDwordFromCoprocessorUnimplemented(2, 0xb, 0);
    /* undefined */
}

int64_t sub_20a78(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int32_t arg6, int64_t, void* arg8, uint64_t arg9 @ $t7, int32_t arg10 @ $s2, int64_t arg11 @ $s3, int64_t arg12 @ $s5, int64_t arg13 @ $s7)
{
    *(arg8 + 0x7aad) = _getRightPart64(arg9);
    
    if (arg2 != arg13)
        /* jump -> 0x20a8c */
    
    _prefetch(8, arg6 + 0x43e1);
    data_25b73 = arg10;
    data_25973 = arg10;
    /* undefined */
}

int64_t sub_20af0(int64_t arg1 @ $zero, int64_t arg2 @ $k1)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* jump -> 0xeb4234 */
}

int64_t sub_20cb4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, uint64_t* arg6, void* arg7, int64_t arg8 @ $t7, int64_t arg9 @ $s6)
{
    void* $ra;
    _setRightPart32(*($ra + 0x425));
    moveDwordToCoprocessorUnimplemented(2, 1, 1, *arg6);
    *(arg8 - 0x3651);
    /* jump -> 0x20cd0 */
}

int64_t sub_20d28()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20d5c(void* arg1 @ $s6)
{
    *(arg1 + 0x7e04);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20d80()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20d84()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20de4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_20e20(int64_t, int64_t arg2, int64_t arg3, int64_t, int32_t arg5, int64_t, int64_t, void* arg8, void* arg9 @ $t7, int32_t arg10 @ $s2, void* arg11 @ $s7)
{
    *(arg8 + 0x4e6);
    
    if (arg2 == arg11)
        /* jump -> 0x48967ec */
    
    _prefetch(0x17, arg9 + 0x5ce1);
    
    if (_checkLLBit() == true)
        *(arg9 + 0x3adb) = arg5 + 0xe5;
    
    *(arg11 + 0x432);
    int64_t entry_$gp;
    moveDwordToCoprocessorUnimplemented(2, 6, 6, 
        *(entry_$gp - "card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…"));
    /* undefined */
}

int64_t sub_21160(int64_t, int64_t arg2, int64_t arg3 @ $t6, int64_t arg4 @ $s1, int32_t arg5 @ $s2, int64_t arg6 @ $s6, int64_t arg7 @ $s7)
{
    _prefetch(0x1e, arg3 + 0x3ee1);
    data_1ede6 = arg5;
    
    if (arg2 == arg7)
        /* undefined */
    
    /* jump -> 0x21174 */
}

int64_t sub_211b0(int64_t, int64_t, int64_t arg3, int64_t arg4, int64_t arg5, int32_t arg6, int64_t arg7 @ $v1, int64_t arg8 @ $t6, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int32_t arg11 @ $s6, int32_t arg12 @ $k0)
{
    *(arg9 - 0x357e) = arg7;
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    int64_t $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg8 + "many small coinsCoin problem. Can't accept further coinsThank you for using                     "
        "Selected carrier not supported by card    Can't Rate Call    Use card or retry  Can't "
        "Validate Card     Please retry      High Value Call    Please use a card  Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      Card is not valid   Please hang up      No "
        "access - See     Dialing Intructions  Please insert c…") = arg6;
        $t1 = true;
    }
    else
        $t1 = false;
    
    *(arg10 - 0x207a);
    _prefetch(7, arg5 + 0xa3a);
    *(arg4 - 0x1909) = arg11;
    _setRightPart64(-0x35239bc56a7201ff);
    _prefetch(2, arg5 + 0x45e1);
    
    if (_checkLLBit() == true)
        *($t1 - 0x510a) = arg12;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21298(int64_t arg1, int64_t arg2, int64_t arg3, void* arg4, int64_t arg5, int32_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $zero, int32_t arg10 @ $at, int64_t arg11 @ $v0, void* arg12 @ $v1, int64_t arg13 @ $s3, int32_t arg14 @ $s6, int64_t arg15 @ $t8, int64_t arg16 @ $k1, void* arg17 @ $fp)
{
    _prefetch(0x12, arg7 + 0x62e1);
    *(arg17 + 0x6421);
    _setLLBit(true);
    
    if (arg13 != arg11)
    {
        int64_t $t7;
        void* $s0;
        /* tailcall */
        return sub_212b0(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, 
            $t7, $s0, arg13, arg14, arg15);
    }
    
    *(arg12 + 0x3a95);
    *(_setLeftPart64(*(arg8 + 0x6520)) + &data_7320) = _setLeftPart64(*(arg12 + 0x7a20));
    /* unimplemented  {jalx 0x9940334} */
    
    if (arg15 < 0x3aac)
        trap(0);
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg4 + 0x6f26) = arg14;
    /* undefined */
}

int64_t sub_212b0(int64_t arg1, int16_t arg2, int64_t, void* arg4, int64_t, int32_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $zero, int64_t arg10 @ $at, int64_t arg11 @ $v0, void* arg12 @ $v1, int64_t arg13 @ $t7, void* arg14 @ $s0, int64_t arg15 @ $s3, int32_t arg16 @ $s6, int64_t arg17 @ $t8)
{
    int64_t $fp = *(arg13 - 0x36);
    *(arg12 + 0x3a95);
    *(arg14 + 0x200b) = arg10;
    _prefetch(0x12, arg7 + 0x62e1);
    *($fp + 0x6421);
    _setLLBit(true);
    
    if (arg15 != arg11)
        /* jump -> 0x212dc */
    
    *(arg12 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …");
    *(_setLeftPart64(*(arg8 + 0x6520)) + &data_7320) = arg2;
    /* unimplemented  {jalx 0x9940334} */
    
    if (arg17 < 0x3aac)
        trap(0);
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg4 + 0x6f26) = arg16;
    /* undefined */
}

int64_t sub_212f0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int32_t arg7 @ $k0)
{
    *(arg6 - "    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please in…");
    0xe07084();
    /* jump -> 0x3af354c */
}

int64_t sub_21424(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8 @ $v1, int64_t arg9 @ $s1, int64_t arg10 @ $s7)
{
    uint64_t $gp = _setRightPart64(*(arg10 - "ard     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit          Please "
    "i…"));
    *(arg6 - 0x12a5) = arg8;
    *($gp + 0x137e);
    
    if (arg9 == arg7)
        /* undefined */
    
    /* jump -> 0x2143c */
}

int64_t sub_21484(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $at, int32_t arg8 @ $s6)
{
    if (sub_21484 == arg7)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    if (_checkLLBit() == true)
        *(arg6 + 0x3020) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2155c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $at, uint64_t arg10 @ $t5, int64_t arg11 @ $s1, int32_t arg12 @ $s2, int64_t arg13 @ $s6)
{
    void* $ra;
    *($ra + 0x5221) = _getRightPart64(arg10);
    
    if (arg11 == arg9)
        /* jump -> 0x21568 */
    
    *(arg8 - 0x123);
    _prefetch(0x18, arg7 + 0xbe1);
    int64_t $s2;
    
    if (_checkLLBit() == true)
    {
        *(arg6 + 0x80) = arg12;
        $s2 = true;
    }
    else
        $s2 = false;
    
    *(arg6 - 0x2a73) = $s2;
    /* undefined */
}

void sub_21578(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s5, int64_t arg10 @ $s7, int64_t arg11 @ $t8, void* arg12 @ $fp) __noreturn
{
    void arg_0;
    *(arg12 + 0x6efe) = &arg_0;
    *(arg8 - 0x89);
    *(arg8 - 0x123);
    /* unimplemented  {jalx 0x7fb75d0} */
    *(arg11 - 0x2451) = arg11;
    breakpoint();
}

int64_t sub_2161c(int64_t arg1 @ $zero)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21768(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $v0, int64_t arg10 @ $t5, int64_t arg11 @ $t7, void* arg12 @ $k1)
{
    _prefetch(0x14, arg11 + 0xcdd);
    /* unimplemented  {jalx 0x7ff75f8} */
    *(arg12 + 0x2600) = arg11;
    *(arg8 - 0x223);
    
    if (arg10 != arg9)
        /* jump -> 0x2177c */
    
    *(arg9 - 0x1edf);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_21814(int64_t arg1 @ $at, int64_t arg2 @ $s4, int32_t arg3 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21940(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t, int64_t arg7, void* arg8, int64_t arg9 @ $s0, int32_t arg10 @ $t8)
{
    *(arg8 + 0x421);
    _prefetch(7, arg7 + 0x68e1);
    
    if (arg9 >= 0)
        /* jump -> 0x21950 */
    
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x293a) = arg10;
    
    /* undefined */
}

int64_t sub_21984(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t5, int32_t arg10 @ $t7, void* arg11 @ $s0, int64_t arg12 @ $s3, int64_t arg13 @ $s5, void* arg14 @ $s6, void* arg15 @ $fp)
{
    _prefetch(0x14, arg5 + 0x45e1);
    int64_t $t7;
    
    if (_checkLLBit() == true)
    {
        *(arg9 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a "
        "card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card "
        "is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
        "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
        "re-insertPlease completely   insert your card    Please insert card  or d…") = arg10;
        $t7 = true;
    }
    else
        $t7 = false;
    
    *(arg2 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or d…") = $t7;
    void arg_0;
    *(arg15 + 0x7eff) = &arg_0;
    *(arg11 - 0x2d8f) = arg7;
    _setLeftPart64(*(arg13 - " retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or d…"));
    *(arg14 + 0x7efe) = &arg_0;
    *(arg11 + 0x303e) = arg2;
    *(arg8 - 0x91);
    int64_t $t3;
    int64_t $t4;
    int64_t $t7_2;
    int32_t $t9;
    $t3 = syscall();
    
    if ($t4 != $t7_2)
        /* jump -> 0x219bc */
    
    /* unimplemented  {jalx 0x195c880} */
    /* unimplemented  {madd.s $f12, $f18, $f8, $f3} */
    /* unimplemented  {jalx 0x195b0b8} */
    _setRightPart64(*(arg12 + &data_6d5b));
    /* undefined */
}

int64_t sub_219e8(int64_t, int64_t, int64_t, uint64_t arg4, void* arg5, int64_t arg6, int64_t arg7 @ $t7, int64_t arg8 @ $s5, void* arg9 @ $k1)
{
    *(arg9 + 0x2600) = arg7;
    *(arg5 + 0x118f);
    _setLLBit(true);
    
    if (arg6 != sub_219e8)
        /* jump -> 0x219f4 */
    
    int64_t entry_$gp;
    *(entry_$gp - 0x207) = _getRightPart64(arg4);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21a1c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, void* arg9 @ $t6, int64_t arg10 @ $s3)
{
    void arg_0;
    *(arg9 + 0x77f4) = _getRightPart64(&arg_0);
    *(arg8 - 0x91);
    int32_t $v1;
    int64_t $t4;
    int64_t $t7;
    $v1 = syscall();
    
    if ($t4 == $t7)
        /* undefined */
    
    /* jump -> 0x21a34 */
}

int64_t sub_21acc(int64_t arg1 @ $t6, int32_t arg2 @ $s1)
{
    _prefetch(1, arg1 + 0xc11);
    _prefetch(0x19, arg1 + &data_1911);
    /* jump -> 0x21ae4 */
}

int64_t sub_21ae8(int64_t arg1, int64_t arg2)
{
    if (0x473764(arg1, arg2, _setRightPart64(-0x3226e6dcdcdc8149)))
        /* jump -> &*(data_21af2 + 2) */
    
    /* unimplemented  {madd.d $f0, $f24, $f0, $f6} */
    /* undefined */
}

int64_t sub_21b18(int64_t arg1, int64_t arg2, void* arg3, int64_t, int64_t arg5, void* arg6, int32_t arg7 @ $at, int32_t arg8 @ $t7)
{
    /* unimplemented  {jalx 0xfef75b8} */
    *(arg1 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or d…") = arg2;
    void arg_0;
    *(arg3 + 0x7efb) = &arg_0;
    _setRightPart64(0x67dd75fbdd7efcdd);
    _prefetch(0x14, arg5 + 0x45e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x3430) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21b90()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21c00(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $t6)
{
    *(arg9 + 0x77fc);
    *(arg8 - 0x491);
    /* undefined */
}

int64_t sub_21cf4(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t arg7 @ $v1, int64_t arg8 @ $s1, int64_t arg9 @ $t8)
{
    *(arg9 - 0x4813) = 0;
    
    if (arg8 != arg5)
        /* jump -> 0x21d00 */
    
    if (arg7 != arg6)
        /* jump -> sub_e7b4+0xab44 */
    
    /* jump -> 0x21d04 */
}

int64_t sub_21d4c(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int32_t arg7, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $t6)
{
    _prefetch(2, arg10 + 0x65e1);
    *(arg3 - 0x2693);
    _setLLBit(true);
    *(arg8 + 0x6fe);
    
    if (arg9 >= arg5)
        trap(0);
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_21e5c()
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* jump -> 0xc039734 */
}

int64_t sub_220cc(int64_t arg1, int64_t arg2 @ $zero)
{
    *(arg1 - 0x32f9);
    _setLLBit(true);
    data_0 = arg2;
    data_4 = arg2 >> 0x20;
    /* jump -> 0x8eb1e1c */
}

int64_t sub_22154(int64_t arg1 @ $s5)
{
    /* jump -> 0x2dca0d0 */
}

int64_t sub_22290(int64_t arg1 @ $s5)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_222b4(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6, int64_t arg7, int32_t arg8 @ $at, void* arg9 @ $t7)
{
    _prefetch(0, arg9 + 0x68e1);
    _prefetch(0, arg9 + 0x68e1);
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg9 + 0x3a6b) = arg8;
    
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_22384(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t arg7 @ $v0, int64_t arg8 @ $t5, void* arg9 @ $s0, int32_t arg10 @ $fp)
{
    *(arg9 + 0x2015) = arg7;
    _prefetch(0x14, arg8 + &data_44e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x432) = arg10;
    
    int64_t entry_$gp;
    _cache(7, entry_$gp - 0x3cb9);
    /* unimplemented  {jalx 0x4851100} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_223cc() __noreturn
{
    breakpoint();
}

int64_t sub_22500(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int32_t arg8, uint64_t arg9 @ $at, void* arg10 @ $s5, int64_t arg11 @ $s6)
{
    moveToCoprocessorUnimplemented(2, 0x10, 0x10, *(arg10 + 0x73b7));
    
    if (arg11 != arg7)
        /* undefined */
    
    data_29ef9 = _getRightPart64(arg9);
    /* jump -> 0x41adc */
}

int64_t sub_227c0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, uint64_t arg7, int64_t arg8 @ $t6, int64_t arg9 @ $s5, void* arg10 @ $fp)
{
    *(arg10 + 0x1472) = _getRightPart64(arg7);
    _prefetch(2, arg8 + 0x65e1);
    /* undefined */
}

int64_t sub_22868(void* arg1 @ $v0, uint64_t arg2 @ $t5)
{
    void* $ra;
    *(arg1 + 0x1600) = $ra;
    *($ra + 0x5221) = _getRightPart64(arg2);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_22878(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6 @ $v1, void* arg7 @ $t6)
{
    if (_checkLLBit() == true)
        *(arg7 + 0x1479) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_228b0(uint64_t arg1, int64_t arg2 @ $v0, int64_t arg3 @ $t7)
{
    _setRightPart64(*(arg3 - 0x1ee6));
    *(arg2 - 0x1e26) = _getRightPart64(arg1);
    /* jump -> 0xc039734 */
}

int64_t sub_22a1c(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t, int64_t arg7, uint64_t arg8 @ $t5, void* arg9 @ $s0)
{
    *(arg5 + 0x200);
    void* $ra;
    *($ra + 0x5221) = _getRightPart64(arg8);
    *(arg9 + 0x3815) = arg7;
    /* jump -> 0x4e83204 */
}

int64_t sub_22cc0(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6, int64_t arg7 @ $t4)
{
    _prefetch(8, arg6 + 0x403a);
    *(arg7 - 0x19e0);
    _setLLBit(true);
    data_23df3 = _getRightPart64(arg5);
    int64_t $ra;
    _setLeftPart64(*($ra - 0x48e0));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_22ed4(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t* arg6, int32_t arg7 @ $v1, void* arg8 @ $s3, int64_t arg9 @ $fp)
{
    *(arg8 + 0x277e);
    moveDwordToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg8 + 0x277e));
    
    if (arg8 == arg9)
        /* undefined */
    
    *arg6;
    /* jump -> 0xabcc8a4 */
}

int64_t sub_2314c(int64_t arg1, int64_t arg2 @ $s2)
{
    /* unimplemented  {madd.d $f7, $f17, $f28, $f30} */
    0xce91224(arg1, arg2 ^ 0x89e6);
    0xff82c80();
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2320c(int64_t arg1 @ $t7, int64_t arg2 @ $fp)
{
    _setLeftPart32(*(arg2 - 0x50ce));
    _setRightPart32(*(arg1 - 0x50d1));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2321c(int64_t arg1, int64_t, int64_t, void* arg4, int64_t, int64_t* arg6, int32_t arg7 @ $s0, char arg8 @ $s1, int64_t arg9 @ $s5, int16_t arg10 @ $s6, int64_t arg11 @ $t8)
{
    *(arg4 + 0x1855) = arg10;
    breakpoint();
}

int64_t sub_232bc(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $at, void* arg7 @ $t6, int64_t arg8 @ $s1, void* arg9 @ $fp)
{
    _setLeftPart32(*(arg9 + 0x3c41));
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg7 + 0x303e));
    data_23982 = _getRightPart64(arg5);
    
    if (arg6 == arg6)
        /* tailcall */
        return sub_232d4();
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_232d4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_232f4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4 @ $at, int64_t arg5 @ $s3, int64_t arg6 @ $s4)
{
    _setRightPart64(*(arg4 - 0x1e26));
    int64_t entry_$t0;
    int64_t entry_$t1;
    int64_t entry_$t2;
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg5 & 0x8921, entry_$t0, entry_$t1, entry_$t2);
}

void sub_23308(int64_t arg1 @ $t7, int64_t arg2 @ $s3, void* arg3 @ $s4) __noreturn
{
    *(arg3 + 0x533a);
    _setLLBit(true);
    _setLeftPart64(*(arg1 - 0x9ff));
    breakpoint();
}

int64_t sub_23394(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $t4, int64_t arg8 @ $t7, void* arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $k0)
{
    *(arg5 - 0x1e33);
    _setLeftPart32(*(arg10 - 0x3cd6));
    
    if (arg6 == arg11)
        /* jump -> 0x233a4 */
    
    *(arg9 + 0x206c) = arg8;
    _prefetch(0x14, arg7 + 0x3bd6);
    /* undefined */
}

int64_t sub_23450(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t arg7, int32_t arg8 @ $s2)
{
    _prefetch(0x14, arg6 + 0x43e1);
    _prefetch(0x14, arg6 + 0x43e1);
    data_1b6db = arg8;
    _prefetch(2, arg7 + 0x4121);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* jump -> 0x4039734 */
}

int64_t sub_235b0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_23620(int64_t arg1, int64_t arg2, int64_t arg3, void* arg4, int64_t arg5, void* arg6, int64_t arg7, int64_t arg8, void* arg9 @ $t7, void* arg10 @ $s0, int64_t arg11 @ $fp)
{
    *(arg10 + 0x2895) = arg5;
    *(arg10 - 0x3578) = arg7;
    
    if (arg9 == arg11)
    {
        void* $s7;
        /* tailcall */
        return sub_23630(arg9, $s7, arg11);
    }
    
    *(arg4 + 0xd28);
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x798b) = arg7;
    
    /* undefined */
}

int64_t sub_23630(void* arg1 @ $t7, void* arg2 @ $s7, uint32_t arg3 @ $fp)
{
    *(arg1 + 0xe28) = _getLeftPart32(arg3);
    *(arg2 + 0x11ca) = arg3;
    /* jump -> 0xff840a0 */
}

int64_t sub_23758()
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    moveDwordFromCoprocessorUnimplemented(2, 0xd, 0);
    /* undefined */
}

int64_t sub_23770(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6 @ $v0, int64_t arg7 @ $t4, int64_t arg8 @ $s1, int64_t arg9 @ $s3, int64_t arg10 @ $s5)
{
    _prefetch(0x14, arg7 + 0x4621);
    void* $s0;
    void* $s6;
    int64_t $t8;
    int64_t $k0;
    int64_t $fp;
    sub_e7e4(arg1, arg2, arg6 ^ 0x2844, arg4, arg5 + 0x2ca, $s0, arg8, arg9, $s6, $t8, $k0, $fp);
    /* jump -> 0xcaee34 */
}

int64_t sub_23884(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6 @ $v1, int64_t arg7 @ $t4, int64_t arg8 @ $t6, int64_t arg9 @ $t7, uint64_t arg10 @ $s1, int64_t arg11 @ $s3, int64_t arg12 @ $k0)
{
    int64_t entry_$t2;
    int64_t entry_$t3;
    
    if (arg8 == arg6)
        /* tailcall */
        return sub_205f4(arg1, arg2, arg3, arg4, arg5, arg7 - 0x3249, entry_$t2, entry_$t3, arg7, 
            arg9, arg12);
    _prefetch(0xa, arg9 + 0x3ed1);
    _prefetch(8, arg7 + 0x1198);
    _prefetch(0x10, arg7 + 0xf66);
    *(arg12 - 0x3c14) = _getRightPart64(arg10);
    /* undefined */
}

int64_t sub_238ac(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $t4, int64_t arg10 @ $t5, int64_t arg11 @ $s0, int64_t arg12 @ $t8, int64_t arg13 @ $k0)
{
    int64_t $s6_1 = arg6 + 0xe5;
    _prefetch(8, arg6 + 0x43e1);
    _prefetch(8, arg6 + 0x43e1);
    int64_t $s7 = $s6_1 ^ 0x8be6;
    data_29e35 = arg6 + 0xe5;
    
    if (arg2 == $s7)
    {
        *(arg7 - 0x1023);
        
        if ($s7 == arg11)
        {
            moveDwordFromCoprocessorUnimplemented(2, 0x1a, 0);
            /* undefined */
        }
        
        /* unimplemented  {jalx 0x7eb75d0} */
        *(arg7 - 0x7933);
        
        if (arg12 == arg9)
            /* jump -> 0x3e060 */
        
        /* jump -> 0x3405c */
    }
    
    _prefetch(0x17, arg10 + 0x51c3);
    
    if (_checkLLBit() == true)
        *(arg13 - 0x32d0) = arg13;
    
    /* unimplemented  {wrpgpr $t7, $t5} */
    _prefetch(8, arg6 + 0x43e1);
    data_29e35 = arg6 + 0xe5;
    
    if (arg2 == ($s6_1 ^ 0x8be6))
        /* jump -> 0x2d8f4 */
    
    /* jump -> 0x238e8 */
}

int64_t sub_23948(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $zero, int64_t arg8 @ $s0, int64_t arg9 @ $s1, int64_t arg10 @ $k0)
{
    _setLeftPart32(*(arg9 - 0x3249));
    
    if (arg6 != arg10)
        /* jump -> 0x23954 */
    
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    _setRightPart64(*(arg8 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

void sub_239f8(int128_t arg1 @ $t5, int64_t arg2 @ $s2, int128_t arg3 @ $s7) __noreturn
{
    _prefetch(0x17, arg1 + 0x5121);
    breakpoint();
}

int64_t sub_23a24(int64_t, int64_t arg2, int64_t arg3, int64_t, uint64_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $v0, int64_t arg8 @ $t4, int64_t arg9 @ $s3, int64_t arg10 @ $s6, int64_t arg11 @ $k0, int64_t arg12 @ $k1)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    data_23ecc = _getRightPart64(arg5);
    
    if (sub_23a24 == arg11)
    {
        _setRightPart64(-0x36de01003201f033);
        /* jump -> 0x3dc5c */
    }
    
    if (arg6 != arg5)
        /* jump -> 0x23a50 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_23a6c(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t7, int64_t arg11 @ $s0, int64_t arg12 @ $s2, int64_t arg13 @ $t8, int64_t arg14 @ $k0, int64_t arg15 @ $k1, int64_t arg16 @ $fp)
{
    void* $ra;
    *($ra + 0x5bc0);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    *(arg8 - 0xc2);
    
    if (arg6 != arg12)
    {
        _prefetch(0xc, arg8 + 0x3ee1);
        
        if (_checkLLBit() == true)
            data_9689 = arg13;
        
        /* undefined */
    }
    
    _prefetch(0x14, arg9 + 0x3b59);
    _setRightPart64(*(arg13 - 0x3273));
    _prefetch(0x14, arg9 + 0x3b99);
    _setRightPart64(*(arg13 - 0x3273));
    _prefetch(0x14, arg9 + 0x3bbd);
    _setRightPart64(*(arg11 - 0x3273));
    int64_t $t4 = arg16 ^ 0x6e00;
    _prefetch(0x14, $t4 + 0x3b42);
    _setRightPart64(0x90acde307dd23dd);
    _prefetch(0x14, $t4 + 0x3b52);
    _setRightPart64(0x90acde307dd23dd);
    _prefetch(0x14, $t4 + 0x3b70);
    _setRightPart64(0x90acde307dd23dd);
    _prefetch(0x14, $t4 + 0x3bd6);
    _setRightPart64(0x90acde307dd23dd);
    _prefetch(0x14, $t4 + 0x3b87);
    _setRightPart64(*-0xffffffffffffcd8d);
    _prefetch(0x14, $t4 + 0x3be0);
    _setRightPart64(*-0xffffffffffffcd8d);
    _prefetch(0x14, $t4 + 0x3b8a);
    _setLeftPart64(-0x22dc3a2e0c84d023);
    _prefetch(0x14, $t4 + 0x3b3a);
    _setRightPart64(*-0xffffffffffffcd8d);
    _prefetch(0x14, 0x2a701);
    
    if (0 != arg10)
        /* jump -> -0xffffffffffff7b90 */
    
    /* jump -> 0x4544 */
}

int64_t sub_23edc(int64_t, int64_t, int64_t arg3, int64_t arg4, int32_t arg5, int32_t arg6 @ $v0, int32_t arg7 @ $t5, void* arg8 @ $t6, void* arg9 @ $t7, int64_t arg10 @ $s7)
{
    _prefetch(0xe, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg8 + 0x7a42) = arg7;
    
    _setLeftPart32(*(arg9 + 0x1b7));
    void* $ra;
    _setLeftPart32(*($ra + 0x528));
    /* unimplemented  {jalx 0xceb9624} */
    _setRightPart64(0x197ee601b7285e3a);
    /* undefined */
}

int64_t sub_23fa4(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $at, int64_t arg6 @ $t5, void* arg7 @ $s0, int64_t arg8 @ $s4)
{
    _setLeftPart32(*(arg6 - 0x3dc2));
    *(arg7 + 0x2823) = arg4;
    *(arg8 - 0x1f5);
    /* jump -> 0xa070e8 */
}

int64_t sub_24120(int64_t, int64_t, int64_t, int64_t, void* arg5, void* arg6, int64_t arg7 @ $s1, void* arg8 @ $s4)
{
    _setLeftPart32(*(arg5 + 0x2e3a));
    _setLeftPart32(*(arg6 + 0x1332));
    *(arg8 + 0x3e04);
    *-0xffffffffffffe1e1;
    void* $v0;
    /* tailcall */
    return sub_1d87c($v0);
}

int64_t sub_241f4(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $v1, int64_t arg7 @ $t4)
{
    data_25f27 = _getRightPart64(arg5);
    data_257ba = _getRightPart64(0);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg6 - 0x48e0));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24228()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24364()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24388()
{
    data_24cbb = _getRightPart64(0);
    int64_t entry_$gp;
    *(entry_$gp - 0x48e0);
    /* undefined */
}

int64_t sub_243e8(void* arg1 @ $t7)
{
    _setLeftPart32(*(arg1 + 0x120));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_243f4(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t arg6, int64_t, void* arg8, void* arg9 @ $t7)
{
    _setLeftPart32(*(arg9 + 0x1b7));
    _setLeftPart32(*(arg9 + 0x4b7));
    _setLeftPart32(*(arg8 + 0x2600));
    _setLLBit(true);
    
    if (arg6 == sub_243f4)
        /* undefined */
    
    /* jump -> 0x24414 */
}

int64_t sub_245a0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24604(int64_t arg1 @ $t7, int64_t arg2 @ $s1, int64_t arg3 @ $s6)
{
    _setLeftPart32(*(arg1 - 0xf0a));
    /* jump -> 0xcc98a24 */
}

int64_t sub_24694(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $t4, void* arg8 @ $t6, void* arg9 @ $t7)
{
    _prefetch(3, arg7 + 0xfd1);
    *(arg8 + 0x3a60);
    _setLLBit(true);
    _setLeftPart32(*(arg9 + 0x132));
    /* undefined */
}

int64_t sub_246d4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6 @ $t7)
{
    *(arg6 + 0x120);
    int64_t $v0;
    void* $s0;
    /* tailcall */
    return sub_246d8(arg1, arg2, arg3, arg4, arg5, $v0, $s0);
}

int64_t sub_246d8(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $v0, void* arg7 @ $s0)
{
    *(arg7 + 0x2020) = arg6;
    _prefetch(0x1a, arg5 + 0x6fb7);
    /* jump -> 0x2dca018 */
}

int64_t sub_24798()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_247b8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int32_t arg6 @ $at, int64_t arg7 @ $s1, void* arg8 @ $s5)
{
    _setRightPart64(*(arg8 + 0x2029));
    /* jump -> 0x2dc80a0 */
}

int64_t sub_2494c(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $t5, void* arg7 @ $s7)
{
    _setLeftPart64(*(arg7 + 0x3ad2));
    *(arg5 + 0x483a);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_249a4(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t, void* arg7, int64_t arg8, int64_t arg9 @ $at, int32_t arg10 @ $v0, int64_t arg11 @ $s1, int64_t arg12 @ $s3)
{
    if (arg9 != arg5)
        /* jump -> 0x249ac */
    
    _setRightPart64(*(arg12 + &data_6d5b));
    moveToCoprocessorUnimplemented(2, 0x14, 0x14, *(arg7 + 0x2c20));
    /* undefined */
}

int64_t sub_24b34(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $s7)
{
    void* entry_$gp;
    
    if (_checkLLBit() == true)
        *(entry_$gp + 0x7efe) = arg6;
    _setRightPart64(*(arg7 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* jump -> 0x8a04774 */
}

int64_t sub_24be0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $s6, int32_t arg10 @ $fp)
{
    void arg_0;
    *(arg9 + 0x66ff) = &arg_0;
    *(arg8 - 0xd5);
    /* unimplemented  {jalx 0xceb6fc0} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24c14()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_24c54(int64_t arg1 @ $v1, int32_t arg2 @ $t5, int64_t arg3 @ $s6)
{
    data_229c9 = arg1;
    void arg_0;
    *(arg3 + &data_74ff) = &arg_0;
    /* jump -> 0x24c6c */
}

int64_t sub_24ddc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $v0, void* arg9 @ $s0, int64_t arg10 @ $s6)
{
    *(arg9 + 0x2013) = arg8;
    _prefetch(0x1e, arg7 + 0x40b7);
    /* jump -> 0x2dca02c */
}

int64_t sub_24fd4(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $t5, int64_t arg7 @ $t6, int64_t arg8 @ $s4)
{
    data_25b07 = _getRightPart64(arg5);
    
    if (arg7 != arg6)
        /* jump -> 0x24fe0 */
    
    data_25caa = _getRightPart64(0);
    /* undefined */
}

int64_t sub_25014(int64_t arg1 @ $s1)
{
    _prefetch(0x1b, (arg1 ^ &data_896f) + 0xc11);
    /* unimplemented  {bc2nez $10, 0x2b468} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2525c(int64_t arg1 @ $s4)
{
    *(arg1 - 0x1f3);
    /* jump -> 0x8a050e8 */
}

int64_t sub_2543c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, void* arg8)
{
    *(arg8 + 0x5e5);
    _prefetch(0x18, arg7 + 0x3de1);
    data_26456 = _getRightPart64(0);
    /* jump -> sub_1eb4c+0x3c */
}

int64_t sub_25488(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int32_t arg7 @ $v1, void* arg8 @ $s0)
{
    _hardwareRegister(0xe);
    void* $ra;
    _setLeftPart32(*($ra + 0x220));
    *(arg8 + 0x2003) = arg6;
    /* jump -> 0x8eb522c */
}

int64_t sub_2552c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, void* arg7 @ $s0, int64_t arg8 @ $k1)
{
    *(arg7 + 0x2803) = arg6;
    /* jump -> 0x8eb522c */
}

int64_t sub_25568(int32_t arg1 @ $at, void* arg2 @ $t7)
{
    _setLeftPart32(*(arg2 + 0xffe));
    trap(0);
}

void sub_25588(int64_t, int64_t, int64_t, int64_t, void* arg5, int32_t arg6 @ $t8) __noreturn
{
    if (_checkLLBit() == true)
        *(arg5 + 0x821) = arg6;
    
    breakpoint();
}

int64_t sub_2568c(int64_t arg1, int64_t arg2, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $v0, int64_t arg7 @ $s3)
{
    _prefetch(0xd, (arg7 & 0x893a) - 0x19ff);
    data_25ebf = _getRightPart64(arg5);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    data_266a6 = _getRightPart64(arg5);
    /* jump -> 0x256b0 */
}

int64_t sub_256fc(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $s1, void* arg8 @ $s4)
{
    _setLeftPart32(*(arg6 + 0x1332));
    *(arg8 + 0x3e04);
    *-0xffffffffffffe1e1;
    /* tailcall */
    return sub_1ee4c();
}

int64_t sub_25740()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_257f8(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6, int64_t arg7 @ $zero, int64_t arg8 @ $k1)
{
    data_28d2b = _getRightPart64(0);
    int64_t entry_$gp;
    _setLeftPart32(*(*(entry_$gp - 0x4836) + 0x2600));
    *(arg5 + 0x118f);
    _setLLBit(true);
    
    if (arg6 != (arg8 | 0x3a66))
    {
        moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
        /* undefined */
    }
    
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* jump -> 0x4039734 */
}

int64_t sub_25a44(int64_t, int64_t, int64_t, int64_t arg4, uint64_t arg5, int64_t arg6 @ $t6, int32_t arg7 @ $s1, int64_t arg8 @ $s4, int64_t arg9 @ $fp)
{
    data_27877 = _getRightPart64(0);
    data_27877 = _getRightPart64(arg5);
    _prefetch(1, arg6 + 0xc11);
    *(arg9 + &data_197e);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_25ae8(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, void* arg6 @ $k1)
{
    *(arg6 + 0x7e3e);
    _setLLBit(true);
    /* jump -> 0xcca0a2c */
}

int64_t sub_25b2c(int64_t arg1 @ $s0)
{
    _prefetch(6, arg1 - 0x1e1f);
    /* jump -> 0x4039734 */
}

int64_t sub_25c38(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int32_t arg6, int64_t arg7 @ $s3)
{
    /* jump -> 0x2dca0e8 */
}

int64_t sub_25d80(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6)
{
    _setLeftPart32(*(arg6 - 0x8000));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_25ef8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_25fe0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int32_t arg6, int32_t* arg7 @ $t6, int64_t arg8 @ $s2, int32_t arg9 @ $s6, void* arg10 @ $s7)
{
    int64_t $t1;
    
    if (_checkLLBit() == true)
    {
        *arg7 = arg6;
        $t1 = true;
    }
    else
        $t1 = false;
    
    _prefetch(8, $t1 + 0x4021);
    *-0xffffffffffffe1af;
    /* jump -> 0x1f73c */
}

int64_t sub_260e4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, void* arg9 @ $t7, void* arg10 @ $s5, int64_t arg11 @ $s7, int32_t arg12)
{
    int64_t entry_$gp;
    *(entry_$gp - 0x1ff);
    _setLLBit(true);
    *(arg10 + 0x51cd);
    _setLLBit(true);
    _setLeftPart32(*(arg9 + 0x228));
    
    if (arg5 == arg7)
        /* jump -> 0x260f4 */
    
    /* unimplemented  {jalx 0x3fc62ac} */
    *(arg8 - 0x1423);
    int64_t var_12ae = arg11;
    _setLLBit(true);
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_26114(int64_t arg1, int64_t arg2, void* arg3 @ $at, int64_t arg4 @ $v0, int64_t arg5 @ $s2)
{
    uint64_t $a2 = _setRightPart64(0x500e5210200e5cd);
    *(arg3 + 0x3cc6) = _getRightPart64(0);
    
    if (arg5 > 0)
    {
        int64_t entry_$a3;
        int64_t entry_$t0;
        0x485b204(arg1, arg2, $a2, entry_$a3, entry_$t0, arg4 & 0x2ab0);
        /* jump -> 0x13dc8 */
    }
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_26164(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6) __noreturn
{
    _prefetch(1, arg6 + 0xa3a);
    data_2737e = _getRightPart64(arg5);
    breakpoint();
}

int64_t sub_261d0(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $zero, int64_t arg7 @ $at, int64_t arg8 @ $t6, void* arg9 @ $s0, void* arg10 @ $s4, int64_t arg11 @ $s6, int32_t arg12 @ $t8, int64_t arg13 @ $k0)
{
    _prefetch(0, arg5 + 0x503a);
    
    if (arg7 == arg13)
    {
        *(arg9 + 0x2019) = arg8;
        
        if (arg8 >= 0)
            /* jump -> 0x9848 */
        
        /* jump -> &data_6c24 */
    }
    
    _prefetch(0xc, *(arg10 - 0x1f3) + 0x3ee1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0xa3a) = arg12;
    
    data_0 = arg6;
    data_4 = arg6 >> 0x20;
    _setLeftPart32(*(arg10 + 0x607b));
    /* undefined */
}

int64_t sub_26278()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_262a4(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $t6)
{
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg7 - 0x1a23));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_262c4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6 @ $t7, char arg7 @ $s0, int64_t arg8 @ $s1, int64_t arg9 @ $s4, void* arg10 @ $s7)
{
    data_28af7 = _getRightPart64(arg5);
    *(arg9 - 0x1f3);
    *(arg10 + 0x6fe);
    *(arg1 - 0x9f8);
    _setLLBit(true);
    
    if (arg8 >= 0)
        /* jump -> 0x262e0 */
    
    _setLeftPart32(*(arg6 - 0xd8));
    data_26af7 = _getRightPart64(arg5);
    int32_t $at;
    void* $t8_1;
    $at = 0xb37e8f4(/* nop */);
    *($t8_1 + 0x4a3a) = $t8_1;
    _setLeftPart32(*($t8_1 + 0x34cd));
    /* undefined */
}

void sub_2633c(int64_t arg1 @ $t6) __noreturn
{
    _prefetch(0x16, arg1 + 0x43fe);
    breakpoint();
}

int64_t sub_26428(int64_t arg1 @ $s2, void* arg2 @ $s3, int32_t arg3 @ $fp)
{
    moveToCoprocessorUnimplemented(2, 9, 9, *(arg2 + 0x59cd));
    
    if (arg1 > 0)
        /* undefined */
    
    /* jump -> 0x26434 */
}

int64_t sub_264e4(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6, uint64_t arg7, int64_t arg8 @ $s1, void* arg9 @ $fp)
{
    *(arg9 + 0x6952) = _getRightPart64(arg7);
    _prefetch(0xa, arg5 + 0x3d21);
    _prefetch(4, arg6 + 0x41e1);
    *(arg9 - 0x7fb2) = _getRightPart64(arg7);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2655c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26644(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6 @ $t6)
{
    _setLeftPart64(*(arg5 - 0x1e1f));
    _prefetch(0x18, arg6 + 0x5118);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26680(int64_t arg1, uint64_t arg2, int32_t arg3 @ $s5)
{
    *(arg1 - 0x342c) = _getLeftPart64(arg2);
    _prefetch(6, arg3 - 0x7adf - 0x1e1f);
    /* undefined */
}

int64_t sub_26698(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $t4, int64_t arg8 @ $t8)
{
    _setLeftPart32(*(arg6 - 0x477b));
    
    if (arg8 == arg7)
        /* jump -> 0x306ac */
    
    /* jump -> &*(data_266a6 + 2) */
}

int64_t sub_26758()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_267ac(int64_t arg1, uint32_t arg2, int64_t arg3 @ $t5, int64_t arg4 @ $k1, int64_t arg5 @ $fp)
{
    if (arg5 != arg3)
    {
        data_2b8cf = _getRightPart64(0);
        /* jump -> 0x3e0b4 */
    }
    
    *(arg1 - 0x1489) = _getRightPart32(arg2);
    int64_t entry_$gp;
    _SynchronizeCacheLines(entry_$gp + 0x4f47);
    /* undefined */
}

int64_t sub_2681c(int64_t arg1 @ $t7, void* arg2 @ $s1, int64_t arg3 @ $s2)
{
    *(arg2 + 0x59cd);
    _setLLBit(true);
    
    if (arg3 > 0)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    *(arg1 - 0x32ea);
    /* undefined */
}

int64_t sub_26830()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26860(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $t4, void* arg7 @ $s0, int64_t arg8 @ $s2, int64_t arg9 @ $t8, int64_t arg10 @ $fp)
{
    _prefetch(0x16, arg5 + 0x3de1);
    data_27026 = _getRightPart64(0);
    *((arg8 ^ 0x2ac9) + 0x23ed);
    
    if (arg10 > 0)
    {
        *(arg7 + 0x5921);
        _setLLBit(true);
        /* undefined */
    }
    
    if (arg9 == arg6)
        /* jump -> 0x30888 */
    
    /* jump -> 0x26880 */
}

int64_t sub_268f4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2693c()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_26940(int64_t, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6 @ $at)
{
    _setRightPart64(0xe5cd3e3fe12ab0);
    *(arg6 + "hank you for using                     Selected carrier not supported by card    Can't "
    "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial…") = _getRightPart64(arg5);
    _setLeftPart64(*(arg5 - 0x1e1f));
    /* jump -> 0x26954 */
}

int64_t sub_26958(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s0, int32_t arg10 @ $s2, void* arg11 @ $s3)
{
    moveToCoprocessorUnimplemented(2, 0x17, 0x17, *(arg11 + 0x54fe));
    *(arg9 - 0x35e3) = arg8;
    /* jump -> 0xb2b3154 */
}

int64_t sub_269d8(int64_t, int64_t arg2, int64_t, int64_t, void* arg5, int64_t, void* arg7, int64_t arg8 @ $at, void* arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s4)
{
    *(arg7 + 0x3a2b);
    _setLeftPart32(*(arg9 + 0x77ff));
    _setLeftPart32(*(arg5 + 0x1e3e));
    
    if (arg2 == arg10)
        /* jump -> 0x269ec */
    
    _setLeftPart64(*(arg8 - 0x76));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_269f4(int64_t arg1 @ $s1)
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_26a34(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $s0, int64_t arg8 @ $fp)
{
    _setLeftPart64(*(arg5 - 0x1e1f));
    
    if (arg7 > 0)
        /* jump -> 0x26a3c */
    
    *(arg6 - "an't Validate Card     Please retry      High Value Call    Please use a card  Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit   …") = arg8;
    /* undefined */
}

int64_t sub_26be0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_26c30(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int32_t arg7 @ $at, int64_t arg8 @ $v0, void* arg9 @ $t7, void* arg10 @ $s0, int64_t arg11 @ $k0)
{
    if (arg6 != arg11)
        /* jump -> 0x26c3c */
    
    *(arg10 + 0x2807) = arg8;
    
    if (_checkLLBit() == true)
        *(arg9 + 0x2100) = arg7;
    
    /* undefined */
}

int64_t sub_26c50(int64_t arg1 @ $zero, int32_t arg2 @ $t4, void* arg3 @ $s1)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    *(arg3 + 0x3600);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26d70(int64_t, int64_t, int64_t arg3, int64_t, void* arg5, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $v0, int32_t arg10 @ $t7, void* arg11 @ $s0, int64_t arg12 @ $s4)
{
    *(arg11 + 0x3a63) = arg10;
    _setLeftPart32(*(arg10 + 0x4b7));
    _setLeftPart32(*(arg8 + 0x2600));
    *(arg5 + 0x118f);
    _setLLBit(true);
    
    if (arg6 == sub_26d70)
        /* undefined */
    
    /* jump -> 0x26d90 */
}

int64_t sub_26dc4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26e1c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6 @ $s2, int64_t arg7 @ $s4)
{
    _setLeftPart64(*(arg6 - 0x1edf));
    
    if (arg5 >= 0)
        /* undefined */
    
    if (0x4844000() >= 0)
        /* jump -> 0x189bc */
    
    /* jump -> 0x20560 */
}

int64_t sub_26e78(void* arg1 @ $t7, int64_t arg2 @ $s4)
{
    *(arg2 - 0x1fe);
    _setLLBit(true);
    *(arg1 + 0x320);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_26ed4()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_26ef8(int32_t arg1 @ $t5, int64_t arg2 @ $t6, void* arg3 @ $k1) __noreturn
{
    if (_checkLLBit() == true)
        *(arg2 - 0x27af) = arg1;
    
    *(arg3 + 0x5f21);
    _setLLBit(true);
    breakpoint();
}

int64_t sub_26f74(int64_t, int64_t arg2, void* arg3 @ $s0)
{
    _setLLBit(true);
    *((arg2 < 0x3ad2 ? 1 : 0) + 0x228);
    *(arg3 + 0x2803) = arg3;
    /* jump -> 0x8eb4a34 */
}

int64_t sub_27084(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t arg7 @ $at)
{
    if (arg6 != arg7)
        /* jump -> 0x27090 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_270cc(int64_t arg1 @ $v0)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_271c8(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $v0, int64_t arg11 @ $t6, int64_t arg12 @ $t8)
{
    *(arg8 - 0x19e0);
    _setRightPart64(-0x344a3442dd4f7ad6);
    *(arg9 + 0x81a) = _getRightPart64(arg5);
    
    if (arg12 >= 0)
        /* jump -> 0x271dc */
    
    _setRightPart64(0x2f2a8c85110000cd);
    _prefetch(0x10, arg11 + 0x43d1);
    /* undefined */
}

int64_t sub_271ec(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s2, int32_t arg10 @ $t8)
{
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x821) = arg10;
    
    if (arg5 < 0)
        breakpoint();
    
    /* jump -> 0x27204 */
}

int64_t sub_27274(void* arg1, uint64_t arg2, int64_t, int64_t, uint64_t arg5)
{
    data_2d197 = _getRightPart64(arg5);
    *(arg1 + 0x7de6) = _getLeftPart64(arg2);
    /* undefined */
}

void sub_2728c() __noreturn
{
    breakpoint();
}

int64_t sub_27420(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int16_t arg8 @ $v1, int128_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $s2, int64_t arg12 @ $s3, int128_t arg13 @ $s7)
{
    _setRightPart64(0x7edd77fc2a4b8923);
    
    if (arg7 != arg10)
        /* jump -> 0x27434 */
    
    *(arg11 - 0x3260) = arg8;
    /* undefined */
}

int64_t sub_2747c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8 @ $s1, int32_t arg9 @ $s2, int64_t arg10 @ $s3)
{
    if (arg7)
    {
        void* $at;
        int64_t $t5;
        int64_t $s0;
        /* tailcall */
        return sub_27488(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg9 - 0x76d6, $at, $t5, $s0);
    }
    
    *(arg8 + 0x73fb);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_27488(int64_t, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, void* arg9 @ $at, int64_t arg10 @ $t5, int64_t arg11 @ $s0)
{
    /* unimplemented  {cop2 0x1892323} */
    *(arg11 - 0x3daa) = arg11;
    *(arg9 + 0x4b89) = arg7;
    *(arg8 - 0x392);
    
    if (arg5 == arg2)
        /* undefined */
    
    /* jump -> 0x274a4 */
}

int64_t sub_274d0(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, void* arg6 @ $t7)
{
    _setLeftPart32(*(arg6 + 0x2f20));
    
    if (arg5 == arg1)
        /* jump -> sub_2751c+0x24 */
    
    /* jump -> 0x274e0 */
}

int64_t sub_2751c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, void* arg9 @ $t6, void* arg10 @ $s0)
{
    int64_t $fp = *(arg8 - 0x3c3);
    *(arg8 - 0x3c4);
    *(arg10 + 0x381c) = 0;
    _setLeftPart32(*(arg6 + "rd is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit          Please "
    "insert card  or wait for rating  Insufficient money  on your card  …"));
    int64_t $t3 = _setLeftPart32(*(arg6 - "rd     Please retry      High Value Call    Please use a "
    "card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please in…"));
    void arg_0;
    *(arg9 + 0x56fe) = &arg_0;
    *($t3 - 0x1e5);
    
    if ($fp == &arg_0)
        /* jump -> 0x44530 */
    
    /* undefined */
}

int64_t sub_276bc(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $k1)
{
    *(arg8 + 0x4dd);
    /* unimplemented  {jalx 0x41375d0} */
    
    if (arg6 < 0x3e0a)
        trap(0);
    
    /* unimplemented  {jalx 0xce8a624} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_276fc(int64_t arg1, int64_t, void* arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t7, int64_t arg10 @ $s0, int64_t arg11 @ $s1)
{
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg3 + 0x77ff) = &arg_0;
    *(arg8 - 0x91);
    _prefetch(0x14, arg9 + 0xcdd);
    /* unimplemented  {jalx 0x7ff75f8} */
    void* $ra;
    *($ra + 0xfb7) = arg3;
    *($ra + 0xfdd) = arg3;
    _setRightPart64(*(arg10 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_27730(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $k1)
{
    *(arg8 + 0x4dd);
    /* unimplemented  {jalx 0x41375d0} */
    
    if (arg6 < 0x3e0a)
        trap(0);
    
    /* unimplemented  {jalx 0xce8aa24} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2783c(int64_t, int64_t arg2, int64_t, void* arg4, void* arg5, int64_t arg6 @ $t4, void* arg7 @ $s1, int64_t arg8 @ $s3)
{
    *(arg7 + 0x4b89);
    
    if (arg5 != arg2)
        /* jump -> 0x27848 */
    
    _setLeftPart32(*((arg8 >> 0x18 & 0x1f) + 0x432));
    _setLeftPart32(*(arg4 + 0x232));
    int64_t entry_$gp;
    _prefetch(8, entry_$gp - 0x5023);
    /* unimplemented  {jalx 0xff8a92c} */
    _setLeftPart32(*(arg5 + 0x500));
    /* undefined */
}

int64_t sub_278dc(int64_t, int64_t, int64_t, int64_t, void* arg5, void* arg6, int64_t, int64_t arg8, int64_t arg9 @ $t7, void* arg10 @ $s1, int64_t arg11 @ $s2, int64_t arg12 @ $k1)
{
    *(arg5 + 0x7e12) = arg12;
    *(arg8 - 0x1c4);
    *(arg8 - 0x1e8);
    *(arg6 + 0x3f89);
    _setLLBit(true);
    *(arg10 + 0x200b) = arg9;
    /* jump -> 0x278fc */
}

int64_t sub_27900(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, void* arg9 @ $s0, int64_t arg10 @ $s1, int32_t arg11 @ $s4)
{
    *(arg9 + 0x2012) = arg8;
    /* unimplemented  {cop2 0x1891104} */
    trap(0);
}

int64_t sub_2794c(int64_t arg1 @ $s2)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_279c8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_279e8(int64_t, int64_t, void* arg3, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $fp)
{
    _setLeftPart32(*(arg6 + "rd is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card  or deposit          Please "
    "insert card  or wait for rating  Insufficient money  on your card  …"));
    int64_t $t3 = _setLeftPart32(*(arg6 - "rd     Please retry      High Value Call    Please use a "
    "card  Card is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please in…"));
    void arg_0;
    *(arg3 + 0x56fd) = &arg_0;
    *($t3 - 0x2e5);
    
    if (arg7 == &arg_0)
        /* jump -> 0x449ec */
    
    /* undefined */
}

int64_t sub_27c64(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, void* arg9 @ $t6, int64_t arg10 @ $s0)
{
    _setRightPart64(*(arg1 - 0x25e0));
    uint64_t $t2 = _setRightPart64(*(arg9 + 0x2766));
    *(arg8 + 0x6dd);
    /* unimplemented  {jalx 0xf75fbfc} */
    
    if (!0x473764(arg1, arg2, _setRightPart64(0x6dd66073e0177dd), arg10 + 0x3e01, arg5, arg6, $t2))
        /* undefined */
    
    /* jump -> 0x27c84 */
}

int64_t sub_27c90(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $t7, int64_t arg7 @ $s1, int64_t arg8 @ $s3, void* arg9 @ $k1)
{
    *(arg9 + 0x2600) = arg6;
    *(arg5 + 0x11cd);
    _setLLBit(true);
    
    if (arg5 == arg7)
        /* undefined */
    
    /* jump -> 0x27c9c */
}

int64_t sub_27cac(int64_t arg1, int64_t arg2)
{
    void* $a2;
    int64_t $t0;
    int64_t $t3;
    $a2 = 0x473764(arg1, arg2, _setRightPart64(-0x3226e6dcdc22a1fa));
    
    if ($t0)
        /* jump -> &*(data_27cb6 + 2) */
    
    *($t3 - 0x2c2);
    void arg_0;
    *($a2 + 0x77ff) = &arg_0;
    /* undefined */
}

int64_t sub_27cc8(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $t7, int64_t arg7 @ $s1, void* arg8 @ $k1)
{
    *(arg8 + 0x2600) = arg6;
    *(arg5 + 0x11cd);
    _setLLBit(true);
    
    if (arg5 == arg7)
        /* undefined */
    
    /* jump -> 0x27cd4 */
}

int64_t sub_27ce4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8)
{
    *(arg8 - 0x91);
    int64_t $t0;
    int64_t $t4;
    $t0 = syscall();
    
    if ($t0 == $t4)
        /* jump -> sub_27d2c+0x30 */
    
    /* jump -> 0x27cfc */
}

int64_t sub_27d2c(int64_t, int64_t, int64_t, int64_t arg4, uint64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s0, int64_t arg12 @ $s1, void* arg13 @ $s3, void* arg14 @ $k1)
{
    _setLeftPart32(*(arg9 - 0x2c92));
    *(arg8 - 0x291);
    _prefetch(0x14, arg10 + 0xcdd);
    /* unimplemented  {jalx 0x7f775f8} */
    *(arg13 + 0x7d6c) = arg4;
    *(arg9 - 0x2c92);
    /* unimplemented  {jalx 0xf75fbf4} */
    *(arg8 - 0x13d);
    *(arg14 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…");
    _setLLBit(true);
    *(arg14 + 0x2600) = arg10;
    *(arg5 + 0x11cd);
    _setLLBit(true);
    
    if (arg5 == arg12)
    {
        data_29d46 = _getRightPart64(arg5);
        *-0xffffffffffffe1e1;
        /* jump -> 0x217dc */
    }
    
    moveDwordToCoprocessorUnimplemented(2, 0x19, 0x19, 
        *(arg5 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…"));
    *(arg14 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…");
    _setLLBit(true);
    *(arg8 + 0x2600) = arg10;
    /* undefined */
}

int64_t sub_27d88(int64_t arg1, int64_t arg2, int64_t arg3 @ $v1, void* arg4 @ $s6)
{
    _cache(0xe, arg3 - 0x3544);
    _setRightPart64(*(arg4 + 0x7ef8));
    int64_t $t0;
    int64_t $t3;
    int32_t $t8;
    $t0 = 0x473764(arg1, arg2, _setRightPart64(0x111100cdc10c11));
    
    if ($t0)
        /* jump -> 0x27d9c */
    
    _prefetch(9, $t3 + 0x7e1);
    
    if (_checkLLBit() == true)
        *($t0 + "u for using                     Selected carrier not supported by card    Can't "
        "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
        "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
        "insert card  OR dial the number Insert card in slot    under dial pad   …") = $t8;
    
    breakpoint();
}

int64_t sub_27da8(int64_t arg1, int64_t arg2)
{
    int64_t $t0;
    void* $t9;
    $t0 = 0x473764(arg1, arg2, _setRightPart64(-0x3226e6dcdcdc2282));
    
    if ($t0)
        /* undefined */
    
    void arg_0;
    
    if (_setRightPart64(*($t9 + 0xde)) == &arg_0)
        /* jump -> 0x3acc8 */
    
    /* jump -> sub_1b4b0+0xc */
}

int64_t sub_27e0c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7 @ $t7, void* arg8 @ $k1)
{
    *(arg8 + 0x2600) = arg7;
    void* $at;
    int64_t $s1;
    /* tailcall */
    return sub_27e10(arg1, arg2, arg3, arg4, arg5, arg6, $at, $s1);
}

int64_t sub_27e10(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int32_t arg6, void* arg7 @ $at, int64_t arg8 @ $s1)
{
    *(arg5 + 0x11cd);
    _setLLBit(true);
    
    if (arg5 != arg8)
    {
        moveDwordToCoprocessorUnimplemented(2, 0x19, 0x19, 
            *(arg5 - "rd     Please retry      High Value Call    Please use a card  Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      Card is not valid   Please hang up      No "
        "access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
        "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
        "your card    Please insert card  or deposit          Please in…"));
        /* undefined */
    }
    
    _setRightPart64(-0x3226e6eef3ffe6a2);
    *(arg7 + 0xd23) = _getRightPart64(arg5);
    int64_t entry_$gp;
    
    if (_checkLLBit() == true)
        *(entry_$gp - 0x1adf) = arg6;
    /* jump -> 0x9cb8784 */
}

int64_t sub_27f1c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0xe8);
    /* undefined */
}

int64_t sub_2801c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, void* arg8, int32_t arg9 @ $at, int64_t arg10 @ $t4, void* arg11 @ $t7, int64_t arg12 @ $s7)
{
    _prefetch(0, arg10 + 0x3e1);
    
    if (_checkLLBit() == true)
        *(arg11 + 0x1832) = arg9;
    
    *(arg8 + 0x46f);
    void* $t0;
    int64_t $t4;
    int64_t $t7;
    int32_t $t8;
    int32_t $t9;
    $t0 = syscall();
    
    if ($t4 != $t7)
        /* jump -> 0x28048 */
    
    if (_checkLLBit() == true)
        *($t0 + 0x562a) = $t8;
    
    /* undefined */
}

int64_t sub_280ac(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $zero, void* arg8 @ $t6, int32_t arg9 @ $k0)
{
    int32_t* const $k0;
    
    if (_checkLLBit() == true)
    {
        *(arg6 + 0x6389) = arg9;
        $k0 = &*(data_0 + 1);
    }
    else
        $k0 = &data_0;
    
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    _setLeftPart32(*(arg8 + 0x745d));
    int64_t $gp = *($k0 + 0x7121);
    _setLLBit(true);
    *($gp + "rd is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      No access - See     Dialing Intructions  Please insert card  OR dial the "
    "number Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please insert card  or "
    "wait for rating  Insufficient money  on your card  …") = arg6;
    _setLeftPart32(*(arg6 + 0x1000));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_280e0(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6, int64_t, void* arg8, int32_t arg9 @ $at, void* arg10 @ $t7)
{
    _prefetch(2, arg10 + 0x6ee1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x3a66) = arg9;
    
    _setLeftPart32(*(arg8 + 0x2600));
    *(arg5 + 0x118f);
    _setLLBit(true);
    
    if (arg6 != sub_280e0)
        /* jump -> 0x280f4 */
    
    moveFromCoprocessorUnimplemented(2, 0xa, 0);
    /* undefined */
}

int64_t sub_280fc()
{
    /* jump -> 0xc98224 */
}

int64_t sub_281d8(int64_t arg1 @ $s0, int64_t arg2 @ $s1)
{
    if (arg1 >= 0)
        /* jump -> 0x281e4 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_28360(int64_t, int64_t, int64_t arg3, int64_t, int64_t, void* arg6, int64_t arg7, void* arg8, int64_t arg9 @ $t4, void* arg10 @ $t6, void* arg11 @ $s0)
{
    _setLeftPart32(*(arg8 + 0x3a3c));
    _setLeftPart32(*(arg6 + 0x323c));
    _setLeftPart32(*(arg6 + 0xf81));
    int64_t $ra;
    moveToCoprocessorUnimplemented(2, 5, 5, 
        *($ra + "ther coinsThank you for using                     Selected carrier not supported by "
    "card    Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High "
    "Value Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      No access - See     Dialing Intructions  Please insert "
    "card  OR dial the number Insert card in slot   …"));
    *(arg10 + 0x6e06);
    *(arg8 + 0x77e);
    *(arg11 + 0x2033) = arg9;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_28448(int64_t arg1, int64_t arg2, int64_t arg3 @ $s3)
{
    syscall(arg1, arg2, arg3 ^ &data_896f);
    /* undefined */
}

int64_t sub_28498()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_28500(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $t6, void* arg9 @ $t7, int64_t arg10 @ $s1, int64_t arg11 @ $k0)
{
    _prefetch(0xf, arg7 + 0x6e1);
    int64_t $at_1;
    
    if (_checkLLBit() == true)
    {
        *(arg9 + 0x1824) = arg5 + 0xe5;
        $at_1 = true;
    }
    else
        $at_1 = false;
    
    _prefetch(0x16, arg8 + 0x3d18);
    
    if ($at_1 == arg11)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_285f8()
{
    /* undefined */
}

int64_t sub_28780(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6)
{
    _setLeftPart32(*(arg6 + 0x324a));
    _setLeftPart32(*(arg6 + 0x4b89));
    /* undefined */
}

int64_t sub_287ac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8)
{
    *(arg8 - 0xe8);
    int64_t $s0;
    int64_t $k0;
    int64_t $fp;
    /* tailcall */
    return sub_287b0(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $s0, $k0, $fp);
}

int64_t sub_287b0(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s0, int32_t arg10 @ $k0, int64_t arg11 @ $fp)
{
    *(arg8 + 0x55e);
    void arg_0;
    
    if (arg11 == &arg_0)
        /* jump -> 0x43fc4 */
    
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    
    if (arg8 >= 0)
        *(arg8 - 0x23);
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_28a58(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6, int64_t arg7, int64_t arg8 @ $t7, int64_t arg9 @ $s2)
{
    uint64_t $a2 = _setRightPart64(0x2600113900cdc10c);
    
    if (arg5 >= 0)
        /* jump -> 0x28a64 */
    
    int64_t $a1 = *(arg8 - 0x327d);
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 + 0x1d00));
    0xf474744(arg1, $a1, $a2, arg4, arg5, arg6, arg7, arg9 < -0x76ef ? 1 : 0);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_28a84(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, void* arg8, void* arg9 @ $at, int16_t arg10 @ $v1, int32_t arg11 @ $s2, void* arg12 @ $s3, int64_t arg13 @ $k1)
{
    _setLeftPart32(*(arg8 + 0x2600));
    
    if (arg7)
        /* jump -> 0x28a90 */
    
    _setRightPart64(*(arg9 + 0x203d));
    *(arg12 + 0x726f) = arg10;
    char temp0 = 0;
    
    while (!(arg12 << temp0 & 0x80000000))
        temp0 += 1;
    
    /* undefined */
}

int64_t sub_28b34(int64_t arg1, int64_t arg2, int64_t arg3 @ $s3)
{
    int64_t entry_$a3;
    int64_t entry_$t0;
    syscall(arg1, arg2, arg3 ^ &data_896f, entry_$a3, entry_$t0, arg1 & 0x1827);
    /* undefined */
}

int64_t sub_28b4c(int64_t, int64_t, int64_t, int64_t arg4, void* arg5, int64_t arg6 @ $s1)
{
    _setLeftPart32(*(arg5 + 0x4af));
    /* jump -> 0xabcc8c0 */
}

int64_t sub_28bf8(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, void* arg10 @ $s0)
{
    *(arg8 - 0xe8);
    *(arg10 + 0x2807) = arg5;
    *(arg8 + 0x4fe);
    /* undefined */
}

int64_t sub_28c94(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t8)
{
    *(arg8 - 0xe8);
    *(arg8 - 0xef);
    void arg_0;
    
    if (arg3 == &arg_0)
        /* jump -> 0x44894 */
    
    /* unimplemented  {jalx 0x7fb75d0} */
    
    if (arg9 < 0)
        /* undefined */
    
    /* jump -> 0x28ca8 */
}

int64_t sub_28da8(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $t6, void* arg11 @ $s6, int64_t arg12 @ $k0)
{
    void* $ra;
    _setLeftPart32(*($ra + 0x220));
    data_29bdb = _getRightPart64(arg5);
    
    if (arg9 == arg12)
        /* jump -> 0x28db4 */
    
    _prefetch(0x16, arg10 + 0x9d1);
    *(arg8 - 0x123);
    /* unimplemented  {jalx 0x3ff75b8} */
    void arg_0;
    *(arg11 + 0x66ff) = &arg_0;
    /* undefined */
}

int64_t sub_28e74(int64_t arg1, int64_t, int64_t, int64_t arg4, int32_t arg5, int32_t arg6, int64_t arg7 @ $v1, int64_t arg8 @ $t5, int64_t arg9 @ $t6, int32_t arg10 @ $t7, int64_t arg11 @ $fp)
{
    *(arg7 - 0x3235);
    
    if (_checkLLBit() == true)
        *(arg9 + " Can't accept further coinsThank you for using                     Selected "
        "carrier not supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     "
        "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Inser…") = arg6;
    
    *(arg11 - 0x1f1) = arg8;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_29128(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8 @ $t6, int32_t arg9 @ $t7, int64_t arg10 @ $s0)
{
    _prefetch(0xc, arg8 + 0x3ec9);
    _prefetch(0x10, arg6 + 0x41c9);
    *(arg10 - 0x5023) = arg9;
    /* unimplemented  {jalx 0xfff75f8} */
    /* jump -> 0x3f80368 */
}

int64_t sub_291b0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $s6, int32_t arg10 @ $fp)
{
    *(arg8 + 0x518);
    
    if (arg9 != arg10 + 0x7504)
    {
        *(arg8 + 0x57e);
        /* jump -> 0x449cc */
    }
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2949c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int32_t arg6, int64_t, void* arg8, void* arg9 @ $t6)
{
    *(arg8 + 0x6dd);
    /* unimplemented  {jalx 0x1f0c24} */
    void arg_0;
    
    if (*(arg8 + 0x723) == &arg_0)
        /* jump -> 0x294b0 */
    
    if (_checkLLBit() == true)
        *(arg9 + 0x3ad2) = arg6;
    
    /* undefined */
}

int64_t sub_29608(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, char arg7 @ $t7, int64_t arg8 @ $s7, int64_t arg9 @ $t8)
{
    moveDwordToCoprocessorUnimplemented(2, 0x10, 0x10, *(arg8 - 0x1a33));
    *(arg9 - 0x2e2f) = arg7;
    *(arg6 + 0xa00);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_29650(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int32_t arg8, void* arg9 @ $t5)
{
    _setLeftPart32(*(arg9 + 0x2028));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_29670(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int32_t arg8, int32_t arg9 @ $at, int32_t arg10 @ $t6, void* arg11 @ $t7)
{
    _prefetch(0x1f, arg11 + 0x53e1);
    
    if (_checkLLBit() == true)
        *(arg11 + 0x1860) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_296bc(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t arg5 @ $t7)
{
    uint32_t $a1_1 = _setLeftPart32(*(arg5 + "   Too many small coinsCoin problem. Can't accept "
    "further coinsThank you for using                     Selected carrier not supported by card    "
    "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please i…"));
    
    if (_checkLLBit() == true)
        *(arg4 - 0x32d0) = $a1_1;
    
    /* undefined */
}

int64_t sub_296d0(int64_t, int64_t arg2, int64_t, int64_t arg4, int32_t arg5, int64_t, int64_t arg7, int32_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $t4, int32_t arg11 @ $t6, int64_t arg12 @ $t7)
{
    uint32_t $a1_1 = _setLeftPart32(*(arg12 + "   Too many small coinsCoin problem. Can't accept "
    "further coinsThank you for using                     Selected carrier not supported by card    "
    "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please i…"));
    
    if (_checkLLBit() == true)
        *(arg4 - 0x32d0) = $a1_1;
    
    if (arg12 == arg9)
    {
        /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
        /* jump -> 0xc039734 */
    }
    
    _prefetch(3, arg10 + 0xfd1);
    *(arg11 - "card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert car…");
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(2, 0x12, 0);
    /* undefined */
}

int64_t sub_297dc(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $s0, int64_t arg11 @ $s3, int64_t arg12 @ $s6, int64_t arg13 @ $s7)
{
    if (arg9 >= 0)
        /* jump -> 0x297e8 */
    
    void* $a2 = *(arg8 + 0x523);
    void arg_0;
    *(arg12 + &data_74ff) = &arg_0;
    *($a2 + 0x74fd) = &arg_0;
    *(arg8 - 0x323);
    _setRightPart64(*(arg10 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_2982c(int64_t arg1 @ $t6)
{
    _prefetch(0x12, arg1 + 0xded);
    /* undefined */
}

int64_t sub_299bc(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $at, int64_t arg6 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 0xf, 0xf, *(arg6 - 0x12b5));
    _prefetch(0xf, arg4 - 0x3a2b);
    /* undefined */
}

void sub_299d0() __noreturn
{
    breakpoint();
}

int64_t sub_299f8(int64_t arg1 @ $t5, int64_t arg2 @ $t6, void* arg3 @ $t7)
{
    *(arg3 + 0x4b87);
    int64_t $ra;
    
    if ($ra == arg1)
        /* jump -> 0x40810 */
    
    *(arg2 - 0x2df3);
    /* undefined */
}

int64_t sub_29be4(int64_t arg1, uint64_t arg2, int64_t arg3 @ $t5, int64_t arg4 @ $t6, int64_t arg5 @ $fp)
{
    *(arg4 - 0x73de);
    *(arg1 - 0x32df) = _getLeftPart64(arg2);
    *(arg5 - 0x1f1) = arg3;
    /* jump -> 0xb2487f4 */
}

int64_t sub_29c34(int32_t arg1 @ $v1, int64_t arg2 @ $t7, int64_t arg3 @ $fp)
{
    _setLeftPart32(*(arg2 - 0xf0a));
    *(arg3 + "is not valid   Please hang up      Card is not valid   Please hang up      No access - "
    "See     Dialing Intructions  Please insert card  OR dial the number Insert card in slot    "
    "under dial pad   Check orientation ofcard, then re-insertPlease completely   insert your card    "
    "Please insert card  or deposit          Please insert card  or wait for rating  Insufficient "
    "money  on your card        Dial your number    Credit:             Call ends in    sec Insert a "
    "new card   Credit:             Please remove car…") = arg1;
    /* jump -> 0xcc98a24 */
}

int64_t sub_29cec(int64_t arg1 @ $s3, void* arg2 @ $s7)
{
    int64_t $ra;
    *(arg2 + 0x2008) = $ra;
    /* jump -> 0x2dca078 */
}

int64_t sub_29dc4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t7, void* arg10 @ $s0, int64_t arg11 @ $s6, int64_t arg12 @ $t8, int32_t arg13 @ $k0)
{
    *(arg8 - 0x1e8);
    void arg_0;
    
    if (&arg_0 == arg9)
        /* jump -> 0x29dd0 */
    
    *(arg10 + 0x512a) = arg12;
    /* undefined */
}

int64_t sub_29e3c(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $at, uint64_t arg11 @ $v0, int64_t arg12 @ $s1, int64_t arg13 @ $s5, int64_t arg14 @ $s6)
{
    _prefetch(0x1e, arg7 + 0x2ab0);
    *(arg8 - 0x19fc);
    uint64_t $a2 = _setRightPart64(0x6907e1e1210100e5);
    *($a2 - 0x32a9) = _getRightPart64(arg11);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    _cache(2, arg12 - 0x1edf);
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    
    if (arg5 >= 0)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_29e78(int64_t arg1 @ $at, int64_t arg2 @ $v0, int64_t arg3 @ $s1)
{
    if (arg3 == arg1)
        /* jump -> 0x29e84 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a03c(int64_t arg1 @ $k0)
{
    data_277c7 = arg1;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a144(int64_t arg1 @ $s0)
{
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_2a198()
{
    void* $ra;
    _setLeftPart32(*($ra + 0x1020));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a1a4(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $at)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x4300) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a208(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* undefined */
}

int64_t sub_2a214(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7 @ $s6, int32_t arg8 @ $fp)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x632) = arg8;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a29c(int64_t, int64_t, int64_t arg3, int64_t, void* arg5, int64_t arg6 @ $at, int64_t arg7 @ $v0, void* arg8 @ $s0, int64_t arg9 @ $s2, int64_t arg10 @ $s3, int32_t arg11 @ $t8)
{
    int64_t $t8;
    
    if (_checkLLBit() == true)
    {
        *(arg5 + 0x2921) = arg11;
        $t8 = true;
    }
    else
        $t8 = false;
    
    if ($t8)
        /* jump -> 0x2a2a8 */
    
    *(arg7 - 0x1edf);
    _setLLBit(true);
    *(arg8 + 0x2010) = arg6;
    /* undefined */
}

int64_t sub_2a364()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a448(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t4, void* arg10 @ $t7, int32_t arg11 @ $s2)
{
    data_2f443 = arg11;
    data_2f343 = arg11;
    _prefetch(0x12, arg9 + 0x42e1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x3a8a) = arg5 + 0xe5;
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    
    if (arg8 != arg1)
        /* jump -> 0x2a470 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2a4d4(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, void* arg10 @ $t7, int32_t arg11 @ $s2)
{
    data_2f4cf = arg11;
    data_2f3cf = arg11;
    _prefetch(0x12, arg9 + 0x42e1);
    int32_t $at_1;
    
    if (_checkLLBit() == true)
    {
        *(arg10 + 0x3a86) = arg5 + 0xe5;
        $at_1 = true;
    }
    else
        $at_1 = false;
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    
    if (arg8 != arg1)
        /* jump -> 0x2a4fc */
    
    _prefetch(0xf, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg10 + 0x2a75) = $at_1;
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2a614(int64_t arg1 @ $s2, int64_t arg2 @ $s3)
{
    /* jump -> 0x2dca01c */
}

int64_t sub_2a778(void* arg1 @ $t5, void* arg2 @ $t7, void* arg3 @ $s3, int64_t arg4 @ $s4)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    *(arg4 - 0x1f3);
    _setLeftPart32(*(arg1 + 0x2017));
    _setLeftPart32(*(arg2 + 0x1b7));
    _setLeftPart32(*(arg2 + 0x4b7));
    moveToCoprocessorUnimplemented(2, 0x18, 0x18, *(arg3 + 0x5f3e));
    /* undefined */
}

int64_t sub_2a998(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, void* arg7 @ $t6, void* arg8 @ $s0, int64_t arg9 @ $s1, int64_t arg10 @ $s3, int64_t arg11 @ $s4)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    void* $ra;
    _setLeftPart32(*($ra + 0x728));
    *(arg8 + 0x2823) = arg5;
    *(arg11 - 0x1fb);
    /* jump -> 0xca070e8 */
}

int64_t sub_2aad8(int64_t, int64_t, int64_t arg3, void* arg4, int64_t, int64_t, int32_t arg7, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s1, int64_t arg11 @ $s5, int64_t arg12 @ $s7, int64_t arg13 @ $t8, void* arg14 @ $fp)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* unimplemented  {jalx 0x7fb75d0} */
    void arg_0;
    *(arg14 + 0x6efe) = &arg_0;
    *(arg8 - 0xef);
    /* unimplemented  {cop2 0x100b7ed} */
    
    if (arg10 != arg13)
        /* jump -> 0x2aaf4 */
    
    _setRightPart64(*(arg12 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    
    if (_checkLLBit() == true)
        *(arg4 + 0x7db4) = arg7;
    
    moveToCoprocessorUnimplemented(2, 5, 5, *(arg11 + &data_6c21));
    _prefetch(0xa, arg9 + 0x6ce1);
    *(arg8 - 0x1a);
    /* undefined */
}

int64_t sub_2ac98(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6)
{
    _setRightPart64(*(arg6 + 0x73f4));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2ad54(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int32_t arg8, int32_t arg9 @ $t7, void* arg10 @ $s2)
{
    if (_checkLLBit() == true)
        *(arg10 + 0x600) = arg9;
    
    int64_t $ra;
    _setRightPart64(*($ra - 0x73a4));
    /* jump -> 0x5f88d98 */
}

int64_t sub_2ae44(int32_t arg1 @ $t7, int64_t arg2 @ $s2)
{
    /* unimplemented  {cop2 0xfb3c32} */
    /* unimplemented  {cop2 0xfbcdd2} */
    /* jump -> 0x4891bec */
}

int64_t sub_2aff8(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $v1, void* arg10 @ $s0, int32_t arg11 @ $t8, void* arg12 @ $fp)
{
    *(arg10 + 0x200f) = arg9;
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x53e) = arg11;
    
    int64_t $at;
    int32_t $t0;
    int32_t $t1_1;
    int64_t $t3;
    int64_t $t5;
    int64_t $t6;
    $at = 0x4ca0a2c(arg1, arg2, arg3, arg4, arg5, arg5 + 0xe5);
    _prefetch(9, $t3 + 0x7e1);
    int64_t $t1_2;
    
    if (_checkLLBit() == true)
    {
        *($t6 + "Can't accept further coinsThank you for using                     Selected carrier "
        "not supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     "
        "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert…") = $t1_1;
        $t1_2 = true;
    }
    else
        $t1_2 = false;
    
    *(arg12 - 0x1f1) = $t5;
    void arg_0;
    *(arg12 + 0x77ff) = &arg_0;
    _prefetch(0xe, $t1_2 + 0x40b7);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* undefined */
}

int64_t sub_2b22c(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5 @ $s0, int64_t arg6 @ $s3, int64_t arg7 @ $s6)
{
    if (arg5 == arg4)
        /* undefined */
    
    /* jump -> 0x2b23c */
}

int64_t sub_2b2ac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5 @ $v0, int64_t arg6 @ $s0)
{
    int64_t entry_$t1;
    int32_t entry_$t2;
    int64_t entry_$gp;
    sub_39734(arg1, arg2, arg3, arg4, _setRightPart32(*(entry_$gp - 0x1a36)), entry_$t1, entry_$t2, 
        _setRightPart32(*(arg6 - 0x1ee2)));
    /* jump -> 0x2b2c0 */
}

int64_t sub_2b2d8()
{
    /* undefined */
}

int64_t sub_2b328(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $t7, void* arg9 @ $s0, void* arg10 @ $s6)
{
    int64_t $fp = *(arg10 + 0x7321);
    _setLLBit(true);
    _prefetch(0x15, arg8 + &data_60e1);
    
    if (arg9)
        /* undefined */
    
    uint64_t $v0;
    int64_t $s5;
    void* $s7;
    /* tailcall */
    return sub_2b334(arg1, arg2, arg3, arg4, arg5, arg6, arg7, $v0, arg9, $s5, $s7, $fp);
}

int64_t sub_2b334(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int64_t arg6, int64_t arg7, uint64_t arg8 @ $v0, void* arg9 @ $s0, int64_t arg10 @ $s5, void* arg11 @ $s7, int64_t arg12 @ $fp)
{
    *(arg12 - "or NEXT CALL Insert & remove cardor wait for rating  Can't continue.     Too many "
    "small coinsCoin problem. Can't accept further coinsThank you for using                     "
    "Selected carrier not supported by card    Can't Rate Call    Use card or retry  Can't Validate "
    "Card     Please retry      High Value Call    Please use a card  Card is not valid   Please "
    "hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid  …") = _getRightPart64(arg8);
    _prefetch(0xe, arg6 + 0x40b7);
    *(arg11 + 0x733a);
    _setLLBit(true);
    data_32157 = _getRightPart64(arg5);
    int64_t $ra;
    
    if (arg10 != $ra)
        /* jump -> 0x2b348 */
    
    *(arg9 + 0x2018) = arg7;
    *(arg7 - 0x123);
    /* undefined */
}

int64_t sub_2b414(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $t7, void* arg10 @ $s4)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    moveToCoprocessorUnimplemented(2, 0x1e, 0x1e, *(arg10 + 0x7218));
    _prefetch(1, sub_2b414);
    *(arg9 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0xb01));
    _prefetch(0x1e, arg9 + 0xfaf);
    *(arg8 - 0xbdf);
    /* jump -> 0x8039484 */
}

int64_t sub_2b4dc(int64_t arg1 @ $s0)
{
    _setRightPart32(*(arg1 - 0x1eeb));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2b5ec(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $t6, int64_t arg8 @ $fp)
{
    /* unimplemented  {jalx 0xfff75f8} */
    void arg_0;
    *(arg8 - 0x623) = &arg_0;
    int64_t* $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg7 - "ank you for using                     Selected carrier not supported by card    "
        "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value "
        "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
        "Please insert card  OR dial the number Insert card in slot    under dial …") = arg6;
        $t1 = &*(data_0 + 1);
    }
    else
        $t1 = &data_0;
    
    *$t1;
    *($t1 - 0x32f9);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2b608(int64_t arg1 @ $zero)
{
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2b6b0(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5)
{
    _prefetch(0xb, arg5 + 0xa18);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_2b70c(int64_t arg1, int64_t, int64_t, void* arg4, uint64_t arg5, int64_t arg6, int64_t arg7 @ $at, int64_t arg8 @ $t7, int64_t arg9 @ $s0, void* arg10 @ $s3, char arg11 @ $fp) __noreturn
{
    *(arg9 - &data_3576) = arg7;
    /* unimplemented  {jalx 0xbf808a0} */
    *(arg4 + 0x3ca) = arg11;
    _setLeftPart32(*(arg10 + 0x18bb));
    void* $t9 = *(arg8 - "you for using                     Selected carrier not supported by card    "
    "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 1));
    _prefetch(0x1e, arg8 + 0xfdd);
    *($t9 + 0x4333) = _getRightPart64(arg5);
    *($t9 + 0x331a) = _getRightPart64(0);
    breakpoint();
}

int64_t sub_2b744(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, uint64_t arg5, int64_t arg6 @ $t8)
{
    data_2cb5e = _getRightPart64(arg5);
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    
    if (arg6)
        /* undefined */
    
    int64_t $t5;
    int64_t $fp;
    /* tailcall */
    return sub_2b758(arg1, arg2, arg3, arg4, arg5, $t5, arg6, $fp);
}

int64_t sub_2b758(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6 @ $t5, int32_t arg7 @ $t8, int64_t arg8 @ $fp)
{
    int64_t $t8;
    
    if (_checkLLBit() == true)
    {
        *(arg5 + &data_1721) = arg7;
        $t8 = true;
    }
    else
        $t8 = false;
    
    _setLeftPart64(*(arg5 - 0x1e1f));
    
    if (!$t8)
        /* jump -> 0x2b768 */
    
    *(arg8 - 0x1f1) = arg6;
    /* undefined */
}

int64_t sub_2b854()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c00c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t arg7 @ $t4, int64_t arg8 @ $s6)
{
    moveToCoprocessorUnimplemented(2, 0x1e, 0x1e, *(arg6 + 0x132));
    int64_t entry_$gp;
    moveDwordToCoprocessorUnimplemented(2, 0xb, 0xb, *(entry_$gp - 0x3651));
    _prefetch(0, arg7 + 0x9e1);
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 + 0x1600));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c068()
{
    moveDwordFromCoprocessorUnimplemented(2, 6, 0);
    /* undefined */
}

int64_t sub_2c0b4(int64_t arg1, int64_t, int64_t, int64_t, uint64_t arg5, uint64_t arg6 @ $t5, void* arg7 @ $t8)
{
    _prefetch(0xd, arg1 - 0x19f8);
    data_2c8ce = _getRightPart64(arg5);
    _setLeftPart32(*(arg7 + 0x621));
    
    if (arg5)
        /* jump -> 0x2c0c4 */
    
    void* $ra;
    *($ra + 0x52bc) = _getRightPart64(arg6);
    moveDwordFromCoprocessorUnimplemented(2, 0x1c, 0);
    /* undefined */
}

int64_t sub_2c0f8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c104(int64_t, int64_t arg2, int64_t, int64_t, int64_t arg5, int64_t arg6, void* arg7, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $t4, int64_t arg11 @ $t6, int64_t arg12 @ $t7, int64_t arg13 @ $s0, int64_t arg14 @ $s3, int64_t arg15 @ $s4, int64_t arg16 @ $s7)
{
    _prefetch(0x11, arg11 + 0x51e1);
    
    if (arg2 != arg16)
    {
        moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x101));
        _prefetch(0x1e, arg12 + 0xfaf);
        *(arg8 - 0x1c6);
        *(arg10 - 0x19fc);
        _setLLBit(true);
        data_2caca = _getRightPart64(0);
        _setLeftPart64(*(arg7 + 0x2100));
        /* undefined */
    }
    
    _prefetch(0x1f, arg5 + 0x573a);
    *(arg15 - 0x1f0);
    _setLLBit(true);
    
    if (arg2 == arg16)
        /* jump -> 0x36140 */
    
    _prefetch(0x1f, arg5 + 0x5718);
    /* jump -> 0x401fc */
}

int64_t sub_2c2c0()
{
    _setLeftPart32(0xdd56fdb7);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c3fc(int64_t, int64_t, int64_t, int32_t arg4, int64_t, int64_t arg6, int64_t arg7 @ $v0, int64_t arg8 @ $t7, int64_t arg9 @ $s2, void* arg10 @ $s4)
{
    _prefetch(0xc, arg6 + 0x54e1);
    _prefetch(2, arg8 + 0x5518);
    moveToCoprocessorUnimplemented(2, 6, 6, *(arg10 + 0x52fe));
    
    if (arg7 != arg9)
        /* jump -> 0x2bc14 */
    
    /* undefined */
}

int64_t sub_2c6cc(int64_t arg1, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t5, int32_t arg10 @ $s0, int32_t arg11 @ $s1, int64_t arg12 @ $s7)
{
    int64_t entry_$gp;
    
    if (entry_$gp == arg9)
        /* jump -> 0x4c270 */
    
    *(arg8 - 0x302);
    data_2d6f6 = arg10;
    
    if (entry_$gp == arg9)
        /* jump -> 0x23ce4 */
    
    /* jump -> 0x2c6f0 */
}

int64_t sub_2c800(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $t6, void* arg11 @ $s0, char arg12 @ $s7)
{
    *(arg11 + 0x2008) = arg10;
    
    if (arg9 < 0)
        *(arg8 - 2);
    
    /* jump -> 0x31388 */
}

int64_t sub_2c844()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c8b4(void* arg1 @ $t6)
{
    *(arg1 + 0x7efe);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c9c0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t7, void* arg10 @ $k1)
{
    /* unimplemented  {jalx 0xff775f8} */
    *(arg10 + 0x2600) = arg9;
    *(arg8 - 0x1e8);
    *(*(arg8 - 0x1c4) + 0x7efd);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2c9e4()
{
    /* unimplemented  {jalx 0x3f375b8} */
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2cb18(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $t6, void* arg10 @ $s0, int64_t arg11 @ $s4, int64_t arg12 @ $t8)
{
    *(arg10 + 0x280b) = arg8;
    /* unimplemented  {jalx 0x7f775d0} */
    *(arg10 + 0x3521) = arg12;
    void arg_0;
    *(arg9 + &data_74fe) = &arg_0;
    /* jump -> 0x2cb30 */
}

int64_t sub_2cc50(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $s2, int64_t arg8 @ $k0)
{
    data_2d316 = _getRightPart64(0);
    
    if (arg7 <= 0)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    if (arg6 != arg8)
        /* jump -> &*(data_2128e + 2) */
    
    /* jump -> 0x2cc60 */
}

int64_t sub_2cccc()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2cdec(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x7e8);
    *(arg8 - 0x823);
    /* jump -> 0x4840000 */
}

int64_t sub_2d1ec(int64_t arg1 @ $t4, int64_t arg2 @ $s6)
{
    *(arg1 - 0x19e0);
    _setLLBit(true);
    /* jump -> 0x48074e8 */
}

int64_t sub_2d35c()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2d3d4(void* arg1)
{
    *(arg1 + 0x193e);
    moveDwordFromCoprocessorUnimplemented(2, 0x1c, 0);
    /* undefined */
}

int64_t sub_2d468(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $zero, void* arg10 @ $t5, int64_t arg11 @ $s0, void* arg12 @ $s6, int32_t arg13 @ $fp)
{
    _setLeftPart32(*(arg10 + 0x322e));
    _setLeftPart32(*(arg6 - &data_1575));
    *(arg8 - 0x123);
    /* unimplemented  {jalx 0x3ff75b8} */
    void arg_0;
    *(arg12 + 0x66ff) = &arg_0;
    *(arg8 - 0xdf);
    /* unimplemented  {jalx 0x7f375d0} */
    
    if (arg11 > 0)
    {
        *(arg6 + 0x6dd) = arg13;
        /* unimplemented  {jalx 0xfd84400} */
        /* undefined */
    }
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg7 - 0x723);
    
    if (arg11 > 0)
        /* jump -> 0x2d358 */
    
    /* jump -> 0x3bc08 */
}

int64_t sub_2d4e0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x823);
    /* unimplemented  {jalx 0xfb775f8} */
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2d56c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7)
{
    /* unimplemented  {jalx 0xfd4626c} */
    *(arg7 - 0x1423);
    /* undefined */
}

int64_t sub_2d5a0(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1823);
    
    if (arg8 == arg5)
        /* jump -> 0x2d5ac */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2d5c8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2d5f8(int32_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $zero, void* arg10 @ $t7, int64_t arg11 @ $k1)
{
    *(arg10 + 0x2032);
    void* $ra;
    _setLeftPart32(*($ra + 0x120));
    
    if (arg6 == _setRightPart64(0x7007dd5efcdd56fd))
        /* jump -> 0x2d614 */
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x23);
    /* undefined */
}

int64_t sub_2d640(int64_t arg1 @ $t5)
{
    void* $ra;
    int64_t $fp = _setLeftPart32(*($ra + 0xa20));
    data_2e373 = _getRightPart64(0);
    
    if ($fp == arg1)
        /* jump -> 0x44f48 */
    
    /* undefined */
}

int64_t sub_2d760()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2d914(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s7, void* arg10 @ $fp)
{
    /* unimplemented  {jalx 0xfd46350} */
    void arg_0;
    *(arg10 + 0x77f5) = &arg_0;
    *(arg8 - 0xa02);
    _setRightPart64(*(arg9 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* jump -> 0xcc0ff74 */
}

int64_t sub_2d964(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5, int64_t arg6, int64_t arg7 @ $zero, int64_t arg8 @ $at, int64_t arg9 @ $s5)
{
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    *(arg5 + 0x11fd);
    _setLLBit(true);
    
    if (arg6 != arg8)
        /* jump -> 0x2d970 */
    
    0xf474744();
    /* undefined */
}

int64_t sub_2d990(int64_t, int64_t, int64_t, int64_t arg4, void* arg5, int64_t arg6, int64_t arg7 @ $zero, int64_t arg8 @ $at, int64_t arg9 @ $s1)
{
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    *(arg5 + 0x11fd);
    _setLLBit(true);
    
    if (arg6 == arg8)
        /* undefined */
    
    /* jump -> 0x2d9a4 */
}

int64_t sub_2da38(int32_t arg1 @ $at, int64_t arg2 @ $s0)
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2db58(void* arg1, int64_t arg2, void* arg3, int64_t, int64_t, int64_t arg6, int64_t, void* arg8)
{
    *(arg1 + 0x3200);
    *(arg3 + 0x210a);
    *(*(arg8 + 0x3a00) - "you for using                     Selected carrier not supported by card    "
    "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 0x1a, 0x1a, *(arg6 - 0x4773));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2dc10(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $s5)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2dc54(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s5)
{
    *(arg8 + "e hang up      Card is not valid   Please hang up      No access - See     Dialing "
    "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
    "Check orientation ofcard, then re-insertPlease completely   insert your card    Please insert "
    "card  or deposit          Please insert card  or wait for rating  Insufficient money  on your "
    "card        Dial your number    Credit:             Call ends in    sec Insert a new card   "
    "Credit:             Please remove card  Initial rate     …");
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2dc98(int64_t arg1 @ $t7)
{
    *(arg1 + "t & remove cardor wait for rating  Can't continue.     Too many small coinsCoin "
    "problem. Can't accept further coinsThank you for using                     Selected carrier not "
    "supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      "
    "High Value Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up   …");
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_2dcac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, uint64_t arg8 @ $t5, int64_t arg9 @ $s1, int64_t arg10 @ $s2, int64_t arg11 @ $s6, int64_t arg12 @ $k1)
{
    *(arg9 - 0x4773) = arg10;
    _prefetch(1, arg6 + 0xa21);
    *(arg1 - 0x1a33) = _getLeftPart64(arg8);
    _cache(0xa, arg12 - 0x1ec6);
    *(arg1 - 0x9fc);
    _setLLBit(true);
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, _setLeftPart64(*(arg5 - 0x1e1f)), arg5, arg6, arg7);
}

int64_t sub_2dde8(int64_t arg1 @ $s5)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2de08(int64_t, int64_t, int64_t arg3, void* arg4, uint32_t arg5 @ $t5, int64_t arg6 @ $s5)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    *(arg4 + 0x4b5e) = _getRightPart32(arg5);
    *(arg3 - 0x71f6) = _getRightPart32(arg5);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2de30(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $at, uint64_t arg7 @ $t5, int64_t arg8 @ $s2)
{
    void* $ra;
    *($ra + 0x5231) = _getRightPart64(arg7);
    *(arg1 + "ard is not valid   Please hang up      Card is not valid   Please hang up      Card is "
    "not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
    "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under dial "
    "pad   Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
    "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  on "
    "your card        Dial your number    Credit:      …") = _getRightPart64(arg7);
    
    if (arg6 == arg5)
        /* jump -> 0x316e4 */
    
    /* undefined */
}

int64_t sub_2de48()
{
    /* unimplemented  {jalx 0xc84ec00} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2de80(int64_t arg1, uint64_t arg2, int64_t, int64_t, int64_t arg5, void* arg6, uint64_t arg7 @ $t5, int64_t arg8 @ $t6, void* arg9 @ $t7, int32_t arg10 @ $s5, int64_t arg11 @ $t8)
{
    /* unimplemented  {cop2 0x1c685cd} */
    *(arg5 - 0x12ad) = _getLeftPart64(arg7);
    *(arg9 + 0x5b8c);
    *(arg5 + "lue Call    Please use a card  Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
    "Please insert card  OR dial the number Insert card in slot    under dial pad   Check "
    "orientation ofcard, then re-insertPlease completely   insert your card    Please insert card  "
    "or deposit          Please insert card  or wait for rating  I…");
    *(arg6 - 0x4d7b);
    *(arg1 - 0x3463) = _getLeftPart64(arg2);
    _setLeftPart32(*-0xffffffffffffe5cd);
    *(arg11 - 0x2e2f) = arg9;
    *(arg6 + 0x332);
    _setLLBit(true);
    _prefetch(6, arg8 + 0x3edd);
    /* jump -> 0xb3731b8 */
}

int64_t sub_2dfec(int64_t arg1 @ $v1, int64_t arg2 @ $t5, int32_t arg3 @ $t7)
{
    _prefetch(2, arg2 + 0x6fcd);
    *(arg1 - 0x36fa) = arg3;
    moveToCoprocessorUnimplemented(2, 3, 3, 0x70c3196c3a6189e6);
    /* jump -> 0x3b4e108 */
}

int64_t sub_2f08c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2f110(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $at, int64_t arg10 @ $t6, int64_t arg11 @ $t7, void* arg12 @ $k1)
{
    *(arg12 + 0x2600) = arg11;
    *(arg8 - 0xa1);
    
    if (!arg10)
        /* undefined */
    
    /* jump -> 0x2f120 */
}

int64_t sub_2f138(int64_t arg1, int64_t arg2 @ $t6, int64_t arg3 @ $t7, int64_t arg4 @ $s1)
{
    if (arg2 == arg4)
        /* jump -> 0x2f148 */
    
    int64_t $t0;
    int64_t $t1;
    int32_t $t5;
    void* $t6;
    int64_t $t7;
    $t0 = syscall(arg1, *(arg3 - 0x32b0));
    _prefetch(2, $t0 + 0x45e1);
    
    if (_checkLLBit() == true)
        *($t6 + 0xb0a) = $t5;
    
    moveToCoprocessorUnimplemented(2, 1, 1, *($t1 - 0x101));
    _prefetch(0x1e, $t7 + 0xf2a);
    /* undefined */
}

int64_t sub_2f230()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2f254(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s6, int64_t arg9 @ $s7)
{
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg9 == &arg_0)
        /* jump -> 0x2f260 */
    
    *(arg8 + 0x46ff) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_2f288(void* arg1 @ $s6) __noreturn
{
    void arg_0;
    *(arg1 + 0x46ff) = &arg_0;
    breakpoint();
}

int64_t sub_2f2b0(void* arg1, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t7, void* arg9 @ $s6, int64_t arg10 @ $s7)
{
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0x2f2bc */
    
    *(arg9 + 0x46ff) = &arg_0;
    /* unimplemented  {jalx 0xb5d9df4} */
    _setRightPart64(*(arg1 + 0x3809));
    _prefetch(0xc, arg8 + 0x3f21);
    /* undefined */
}

int64_t sub_2f2c4()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_2f2f0(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, void* arg7, void* arg8 @ $t5, void* arg9 @ $t6, int64_t arg10 @ $s3, int32_t arg11 @ $s7)
{
    void arg_0;
    *(arg9 + 0x4efe) = &arg_0;
    *(arg7 - 0x33);
    
    if (arg5 == arg9)
        /* jump -> 0x2f300 */
    
    *(arg7 + 0x4dd);
    _prefetch(0xc, arg8 + 0x43e1);
    
    if (_checkLLBit() == true)
        *(arg8 + 0x2808) = arg11;
    
    /* undefined */
}

int64_t sub_2f3a8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, void* arg8)
{
    *(arg8 + 0x42e);
    _prefetch(0x11, arg6 + 0xcdd);
    /* jump -> 0x99df5b0 */
}

int64_t sub_2f468(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $s3, int64_t arg10 @ $s6, int64_t arg11 @ $s7)
{
    void arg_0;
    *(arg10 + &data_74ff) = &arg_0;
    *(arg8 - 0x123);
    void* $t2 = syscall();
    _setLLBit(true);
    *(_setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please i…"))
        + 0x5e04) = &arg_0;
    *($t2 + 0x519);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2f4b0(int64_t, int64_t, int64_t arg3, int64_t, void* arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t7, int64_t arg10 @ $s3, int64_t arg11 @ $s7)
{
    *(arg8 - 0xd7);
    *(arg7 - 0x123);
    
    if (arg9 == arg11)
    {
        if (arg5 < 0)
            /* jump -> 0x42924 */
        
        /* jump -> 0x3d928 */
    }
    
    int64_t $ra;
    
    if (arg11 != $ra)
        /* jump -> 0x429d0 */
    
    *(arg5 + 0x111f);
    _setLLBit(true);
    *(arg5 + " hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
    "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  Please "
    "insert card  OR dial the number Insert card in slot    under dial pad   Check orientation "
    "ofcard, then re-insertPlease completely   insert your card    Please insert card  or deposit          "
    "Please insert card  or wait for rating  Insufficient money  on your card        Dial your "
    "number    Credit:             Call ends in    se…");
    moveFromCoprocessorUnimplemented(2, 9, 0);
    /* undefined */
}

int64_t sub_2f5e8(int64_t, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int32_t arg8, int64_t arg9 @ $t4, int64_t arg10 @ $t7, int64_t arg11 @ $s0, int64_t arg12 @ $t8)
{
    _prefetch(0x18, arg9 + 0x50e1);
    *(arg8 + 0x4dd);
    
    if (arg12 != arg10)
        /* jump -> 0x2f608 */
    
    *(arg8 - 0x4be0);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_2f6dc(int64_t arg1 @ $s7)
{
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_2f6fc(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2f7a8(int64_t, int64_t arg2, int64_t, int64_t arg4, int32_t arg5, int64_t, void* arg7, int64_t arg8 @ $s0)
{
    *(arg7 + 0x6dd);
    
    if (arg8 != arg4)
        /* jump -> 0x42cc0 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2f81c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, void* arg7 @ $k0)
{
    int64_t $ra;
    *(arg7 + 0x1600) = $ra;
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_2f890(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t arg6, void* arg7, int64_t arg8, int64_t arg9 @ $v1, int64_t arg10 @ $s0, int64_t arg11 @ $s1, void* arg12 @ $s6, int64_t arg13 @ $s7, int64_t arg14 @ $k1)
{
    void arg_0;
    *(arg12 + 0x66ff) = &arg_0;
    *(arg7 + 0x6dd);
    
    if (arg5 != arg1)
    {
        if (arg10 != arg4)
        {
            if (arg12 == &arg_0)
                /* jump -> 0x2e018 */
            
            /* jump -> 0x2f8a8 */
        }
        
        /* jump -> 0x2f8a4 */
    }
    
    *(arg8 - 0x2a1);
    _setRightPart64(*(arg14 - 0x4ba0));
    
    if (arg10)
        /* jump -> 0x4e7e0 */
    
    _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg9 - 0x5ace) = arg11 ^ 0x81dd;
    /* unimplemented  {jalx 0xfe88404} */
    /* undefined */
}

int64_t sub_2fbf8()
{
    moveDwordFromCoprocessorUnimplemented(2, 0xf, 0);
    /* undefined */
}

int64_t sub_2fc2c(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, uint64_t arg7, void* arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, -0xba7de1574ddee73);
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, -0xba7de1574ddee73);
    *(arg7 - 0x123);
    int64_t $ra;
    
    if (arg10 == $ra)
        /* jump -> 0x2fc40 */
    
    /* unimplemented  {cop2 0x142112e} */
    uint64_t $a2 = _setRightPart64(-0x12ad228afb228bfb);
    *($a2 + 0x7866) = _getRightPart64(arg7);
    *(arg8 + 0x4dd);
    /* undefined */
}

int64_t sub_2fcd4(int64_t, int64_t, void* arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $s7, int32_t arg11 @ $k0)
{
    *(arg8 - 0x123);
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    void arg_0;
    *(arg3 + 0x66fd) = &arg_0;
    moveFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_2fdf8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_2fe1c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $v0, void* arg8 @ $s0, int64_t arg9 @ $s1, int64_t arg10 @ $s2, int64_t arg11 @ $s4, int32_t arg12 @ $s5, int16_t arg13 @ $k0)
{
    *(arg10 - 0x1e51) = arg13;
    
    if (arg11 != arg6)
        /* jump -> 0x2fe2c */
    
    if (_checkLLBit() == true)
        *(arg7 - 0x1e49) = arg12;
    
    *(arg8 + 0x2808) = arg5;
    moveDwordFromCoprocessorUnimplemented(2, 0x10, 0);
    /* undefined */
}

int64_t sub_2fed8(int64_t arg1, int64_t, int32_t arg3, int64_t arg4, int64_t arg5 @ $v0, int64_t arg6 @ $t6, int64_t arg7 @ $s0, void* arg8 @ $s3)
{
    if (_checkLLBit() == true)
        *(arg4 - 0xf23) = arg3;
    
    _setRightPart64(*(arg7 - 0x6adf));
    void arg_0;
    
    if (arg6 != &arg_0)
        /* undefined */
    
    *(arg8 + 0x2007) = 0;
    /* jump -> 0x4f6f8 */
}

int64_t sub_2ff98(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5, int64_t arg6, int64_t arg7 @ $v0, void* arg8 @ $t5, int64_t arg9 @ $k0)
{
    if (arg6 == arg9)
    {
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    *(arg8 + 0x321e);
    *(arg5 + 0x4321);
    _setRightPart32(*(arg7 - 0x1ec9));
    int64_t $t2;
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg4, arg5, arg6, $t2);
}

int64_t sub_300d8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $s2, int32_t arg10 @ $t8)
{
    data_31a59 = arg9;
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x293a) = arg10;
    
    /* undefined */
}

int64_t sub_300f4(int64_t arg1 @ $t4)
{
    _prefetch(0xd, arg1 + 0x5a18);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_30240(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int32_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s1, int64_t arg12 @ $s6)
{
    *(arg8 - 0x533);
    /* unimplemented  {nmsub.s $f4, $f18, $f4, $f16} */
    *(arg10 - 0x32b0);
    
    if (arg9 == arg11)
        /* jump -> 0x30254 */
    
    void arg_0;
    *(arg12 + &data_74ff) = &arg_0;
    int32_t $t1;
    void* entry_$gp;
    
    if (_checkLLBit() == true)
    {
        *(entry_$gp + "e hang up      Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
        "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  "
        "on your card        Dial your number    Credit:             Call ends in    s…") = arg6;
        $t1 = true;
    }
    else
        $t1 = false;
    
    if (_checkLLBit() == true)
        *(entry_$gp + 0x2bdd) = $t1;
    
    /* undefined */
}

int64_t sub_3027c(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6)
{
    *(arg6 + 0x7c);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_30348(int64_t, int64_t arg2, uint64_t arg3 @ $t5, int64_t arg4 @ $t6, int64_t arg5 @ $t7, int64_t arg6 @ $s1, int64_t arg7 @ $s7)
{
    *((arg6 & 0xbe85) - 0x323);
    void arg_0;
    
    if (arg7 != &arg_0)
    {
        if (arg7 == arg2)
            /* jump -> 0x38838 */
        
        /* jump -> 0x3035c */
    }
    
    *(arg5 - 0x32b0);
    
    if (arg4 == arg6)
        /* jump -> 0x30364 */
    
    void* $ra;
    *($ra + 0x5221) = _getRightPart64(arg3);
    /* jump -> 0x24b0c */
}

int64_t sub_303c8(int64_t arg1 @ $s4)
{
    /* jump -> 0x3297190 */
}

void sub_3056c(int64_t arg1, int64_t arg2, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int64_t arg9 @ $t6, int64_t arg10 @ $t7, int64_t arg11 @ $s3, int64_t arg12 @ $s5) __noreturn
{
    _prefetch(1, arg8 + 0x64b7);
    _prefetch(2, arg10 + 0x64dd);
    
    if (_checkLLBit() == true)
        *(arg9 - 0x329f) = 0;
    
    breakpoint();
}

int64_t sub_30770(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $s0)
{
    *(arg8 - 0x1a1);
    *(arg8 - 0x223);
    
    if (!arg10)
        /* jump -> 0x3077c */
    
    if (_checkLLBit() == true)
        *(arg6 - 0x5077) = arg9;
    
    /* undefined */
}

int64_t sub_30780(void* arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $t7, int64_t arg11 @ $s3, int32_t arg12 @ $s5)
{
    *(arg10 - 0xf91) = arg9 < -0x2282 ? 1 : 0;
    
    if (_checkLLBit() == true)
        *(arg1 + 0x2038) = arg12;
    
    *(arg8 + 0x46f);
    int64_t $t0;
    int64_t $t3;
    $t0 = syscall();
    
    if ($t0 == $t3)
        /* jump -> 0x30808 */
    
    /* jump -> sub_307a4+4 */
}

int64_t sub_307a4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x1a1);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_308c0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $zero, void* arg10 @ $s0, int64_t arg11 @ $s1, int64_t arg12 @ $s5, int64_t arg13 @ $s6, int64_t arg14 @ $s7, int64_t arg15 @ $t8, int64_t arg16 @ $k0)
{
    *(arg8 - 0xc23);
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg15 - sub_34d4));
    moveToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg15 - 0x344c));
    int64_t var_228b;
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, var_228b);
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    _prefetch(0x14, arg7 + 0x54d1);
    
    if (arg14 == arg13)
    {
        /* unimplemented  {jalx 0xfff75f8} */
        
        if (sub_308c0 == *(arg7 - 0xa23))
            /* jump -> 0x31064 */
        
        int64_t $at;
        int64_t $t7;
        /* tailcall */
        return sub_308f4(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $at, $t7, arg11);
    }
    
    int64_t $at_1;
    uint64_t $t0;
    void* $t7_1;
    void* $ra;
    $at_1 = 0xa008c0();
    _setLeftPart32(*($ra + 0x40b7));
    _setLeftPart32(*($t7_1 + 0x2b7));
    _setLeftPart32(*($ra + 0x1328));
    *(arg10 + 0x280b) = arg8 - 0x7e1b;
    
    if (arg11 == arg16)
        /* jump -> sub_17118-0x128a0 */
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    data_d24 = _getRightPart64($t0);
    /* unimplemented  {jalx 0x7ecb800} */
    /* undefined */
}

int64_t sub_308f4(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, void* arg8, int64_t arg9 @ $at, int64_t arg10 @ $t7, int64_t arg11 @ $s1)
{
    *(arg8 + 0x2600) = arg10;
    
    if (arg5 == arg9)
        /* jump -> 0x3f160 */
    
    *(arg8 - 0x5c4);
    *(arg8 - 0x502);
    /* undefined */
}

int64_t sub_30914(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero)
{
    /* unimplemented  {jalx 0xfe375f8} */
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x23);
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_309cc(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5 @ $t6, int64_t arg6 @ $t7, int32_t arg7 @ $s1)
{
    _prefetch(1, arg5 + 0xc11);
    *(arg6 + &data_1911) = arg4;
    0x8006774(arg7 << 4);
    /* jump -> 0xc006444 */
}

int64_t sub_30cdc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s6, int64_t arg9 @ $s7)
{
    void arg_0;
    *(arg8 + 0x70ff) = &arg_0;
    *(arg7 - 0x723);
    
    if (arg9 == sub_30cdc)
        /* jump -> 0x30cec */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_30d44(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s6, int64_t arg9 @ $s7)
{
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg9 == &arg_0)
        /* jump -> 0x30d50 */
    
    *(arg8 + 0x46ff) = &arg_0;
    /* undefined */
}

int64_t sub_30db0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0xd, 0);
    /* undefined */
}

int64_t sub_30df4(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $s3, int64_t arg10 @ $s5, int64_t arg11 @ $s7)
{
    /* unimplemented  {cop2 0x1b431cd} */
    _setLeftPart64(*(arg5 - 0x3a2b));
    *(arg7 - 0xb23);
    
    if (arg11 == arg10)
        /* jump -> 0x30e08 */
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    /* undefined */
}

int64_t sub_30e40(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $v0, void* arg10 @ $s0, int64_t arg11 @ $s5, int64_t arg12 @ $s7)
{
    *(arg10 + 0x3073) = arg9;
    *(arg7 - 0xb23);
    
    if (arg12 == arg11)
        /* jump -> 0x30e50 */
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    /* undefined */
}

int64_t sub_32024(int64_t arg1 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_32150(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $t4, int64_t arg9 @ $t8, void* arg10 @ $fp)
{
    *(arg7 - 0x333);
    
    if (arg9 != arg8)
        /* undefined */
    
    void arg_0;
    *(arg10 + 0x77fd) = &arg_0;
    /* jump -> 0x40170 */
}

int64_t sub_32224(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $at)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x400) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3225c(int64_t arg1 @ $t7)
{
    moveDwordFromCoprocessorUnimplemented(2, 0xe, 0);
    /* undefined */
}

int64_t sub_3232c()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_323b4(void* arg1 @ $s6)
{
    void arg_0;
    *(arg1 + 0x66ff) = &arg_0;
    /* undefined */
}

int64_t sub_323d0(int64_t arg1, int64_t arg2, int64_t, int64_t, int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8 @ $t4, int64_t arg9 @ $t6, int32_t arg10 @ $s1, int64_t arg11)
{
    _prefetch(0xe, arg9 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x798b) = arg7;
    
    moveToCoprocessorUnimplemented(2, 0xc, 0xc, arg11);
    _setLeftPart32(0x28023054);
    
    if (!arg5)
        /* jump -> 0x325cc */
    
    /* jump -> 0x32404 */
}

int64_t sub_32444(int64_t, int64_t, int64_t, int64_t, uint64_t arg5)
{
    data_33a77 = _getRightPart64(arg5);
    /* unimplemented  {msub.s $f28, $f7, $f22, $f27} */
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_324a8(int64_t arg1 @ $s2) __noreturn
{
    breakpoint();
}

int64_t sub_3262c(int64_t arg1 @ $t4, int64_t arg2 @ $t8)
{
    if (arg2 == arg1)
        /* jump -> 0x3e6c4 */
    
    /* jump -> 0x3263c */
}

int64_t sub_326b8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_326e0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3270c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s6, int64_t arg10 @ $k0)
{
    *(arg8 - 0xef);
    *-0xffffffffffffb7e6 = _getRightPart64(0);
    
    if (arg9 != arg10)
        /* jump -> 0x3271c */
    
    *(arg8 - 0x123);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3278c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int32_t arg7, int64_t arg8)
{
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x73a) = arg7 + 0x2e5;
    
    void* entry_$gp;
    moveDwordToCoprocessorUnimplemented(2, 0xa, 0xa, *(entry_$gp + 0x3c32));
    moveDwordToCoprocessorUnimplemented(2, 0xa, 0xa, *(entry_$gp + 0x3a73));
    moveDwordFromCoprocessorUnimplemented(2, 6, 0);
    /* undefined */
}

int64_t sub_3289c(int64_t arg1 @ $t4, int64_t arg2 @ $t8)
{
    if (arg2 == arg1)
        /* jump -> 0x3e934 */
    
    /* jump -> sub_328a8+4 */
}

int64_t sub_328a8(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $t6, int64_t arg7 @ $t7, int64_t arg8 @ $s1)
{
    _prefetch(0x16, arg6 + 0x9d1);
    *(arg5 - 0x12a5);
    _setLLBit(true);
    int64_t $ra;
    
    if (arg7 == $ra)
        /* undefined */
    
    /* jump -> 0x328b8 */
}

int64_t sub_32ae8(int64_t arg1 @ $k1)
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_32b00(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t, int64_t arg8, int32_t arg9 @ $at)
{
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x200) = arg9;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_32b94(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7, int64_t arg8 @ $t4, void* arg9 @ $s1, int64_t arg10 @ $t8)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x1f8a) = arg7;
    
    int64_t entry_$gp;
    moveToCoprocessorUnimplemented(2, 0x15, 0x15, 
        *(entry_$gp + "you for using                     Selected carrier not supported by card    Can't "
    "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …"));
    _setLeftPart32(*(arg9 + 0x258a));
    
    if (arg10 == arg8)
        /* jump -> 0x3ec1c */
    
    /* jump -> 0x32bac */
}

int64_t sub_32bf8(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int32_t arg7, int64_t arg8, int64_t arg9 @ $t6, int32_t arg10 @ $k0)
{
    _prefetch(9, arg9 + 0x71e1);
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x73fb) = arg10;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_32ccc()
{
    _setLeftPart32(0x21a200e5);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_32d08(int64_t arg1, int64_t, int64_t, int64_t, int64_t, void* arg6, void* arg7 @ $t4, int64_t arg8 @ $s1, int32_t arg9 @ $s5)
{
    *0x2370cb4b;
    
    if (arg8 < 0)
        /* jump -> 0x32d2c */
    
    *(arg6 + 0xb32);
    *(arg7 + 0x2105);
    /* undefined */
}

int64_t sub_32d48(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5)
{
    _setLeftPart64(*(arg5 - 0x1e1f));
    /* jump -> 0x32d54 */
}

void sub_32e24(int64_t arg1 @ $s4) __noreturn
{
    breakpoint();
}

int64_t sub_32ec0(void* arg1 @ $t7)
{
    *(arg1 + 0x1020);
    /* undefined */
}

int64_t sub_330e0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_33178()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_33260(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, void* arg6)
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* undefined */
}

int64_t sub_3326c(int64_t, int64_t arg2, int64_t, int64_t, int64_t, void* arg6, int32_t arg7 @ $v1, int32_t arg8 @ $fp)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x432) = arg8;
    
    moveDwordFromCoprocessorUnimplemented(2, 6, 0);
    /* undefined */
}

int64_t sub_334cc()
{
    _setLeftPart32(0xca6560cd);
    /* tailcall */
    return sub_334d0();
}

int64_t sub_334d0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3351c(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $zero, void* arg8 @ $v1, int64_t arg9 @ $t6)
{
    moveToCoprocessorUnimplemented(2, 4, 4, *(arg8 + 0x4264));
    
    if (_checkLLBit() == true)
        *(arg9 - 0x32f9) = arg6;
    
    data_0 = arg7;
    data_4 = arg7 >> 0x20;
    /* jump -> 0x8eab3d8 */
}

int64_t sub_337cc(int64_t arg1 @ $at, int64_t arg2 @ $s3, int64_t arg3 @ $k0)
{
    if (arg1 != arg3)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3386c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $t7, int64_t arg11 @ $s3, void* arg12 @ $s7)
{
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg11 - 0x1e23);
    _setLLBit(true);
    uint64_t $ra = _setRightPart64(*(arg12 + 0x25f9));
    /* unimplemented  {jalx 0xc609374} */
    
    if (arg10 != $ra)
        /* jump -> 0x33880 */
    
    *(arg8 - 0x1491);
    /* undefined */
}

int64_t sub_338fc(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int32_t arg7)
{
    int64_t $ra;
    _setRightPart64(*($ra - "ment  Service restreint                      "));
    /* jump -> 0x5f88d98 */
}

int64_t sub_33ac4(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $s3, int64_t arg10 @ $s7, int32_t arg11 @ $t8)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    void* $fp = *(arg7 - 0xd23);
    
    if (arg10 == arg9)
        /* jump -> 0x33ad4 */
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    
    if (_checkLLBit() == true)
        *(arg5 + 0x53e) = arg11;
    
    int64_t $at;
    int32_t $t0;
    int32_t $t1;
    int64_t $t3;
    int64_t $t5;
    int64_t $t6;
    $at = 0x4ca0a2c();
    _prefetch(9, $t3 + 0x7e1);
    int64_t $t1_1;
    
    if (_checkLLBit() == true)
    {
        *($t6 + "Can't accept further coinsThank you for using                     Selected carrier "
        "not supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     "
        "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert…") = $t1;
        $t1_1 = true;
    }
    else
        $t1_1 = false;
    
    *($fp - 0x1f1) = $t5;
    void arg_0;
    *($fp + 0x77ff) = &arg_0;
    _prefetch(0xe, $t1_1 + 0x40b7);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* undefined */
}

int64_t sub_33ae8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $at, int64_t arg10 @ $s3, int64_t arg11 @ $s7)
{
    *(arg7 - 0xd23);
    
    if (arg11 == arg10)
        /* jump -> 0x33af4 */
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    _prefetch(0xe, arg6 + 0x40b7);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    /* undefined */
}

int64_t sub_33b48()
{
    moveDwordFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_33b78(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, int64_t arg8, void* arg9 @ $t6, int64_t arg10 @ $k1)
{
    *(arg8 - 0x991);
    *(arg9 + 0x7311);
    _setLLBit(true);
    
    if (arg6 == arg10)
        /* undefined */
    
    /* jump -> 0x33b88 */
}

int64_t sub_33b94(int64_t, int64_t arg2, void* arg3, int64_t arg4, int32_t arg5, void* arg6, int64_t arg7, int64_t arg8, void* arg9 @ $v0, int64_t arg10 @ $v1, int64_t arg11 @ $t5, void* arg12 @ $t6, int64_t arg13 @ $t7, void* arg14 @ $s0, int64_t arg15 @ $s6, int64_t arg16 @ $s7)
{
    int32_t $sp = *(arg3 + 0x70dd);
    *(arg7 - 0x2923);
    
    if (arg15 == arg16)
        /* jump -> 0x33ba4 */
    
    moveDwordToCoprocessorUnimplemented(2, 0x1d, 0x1d, *(arg3 + 0x46d9));
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    _prefetch(9, arg8 + 0x7e1);
    
    if (_checkLLBit() == true)
        *(arg12 + 0x7eff) = $sp;
    
    *(arg13 - "you for using                     Selected carrier not supported by card    Can't "
    "Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    "
    "Please use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 0x1a, 0x1a, *(arg6 + 0x6afb));
    *(arg14 + 0x201e) = arg10;
    _prefetch(0x18, arg5 + 0xe5 + 0x42e1);
    _prefetch(3, arg11 + 0xbcd);
    *(arg9 + 0x2180);
    
    if (arg4 >= arg2)
        trap(0);
    
    /* undefined */
}

int64_t sub_33c74(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *(arg8 - 0x74e8);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_33c80()
{
    moveFromCoprocessorUnimplemented(2, 0x18, 0);
    /* undefined */
}

int64_t sub_33da4(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, int32_t arg6, void* arg7 @ $fp)
{
    *(arg7 + 0x7e87);
    _setRightPart64(0x197eb7282add7e87);
    int64_t entry_$gp;
    *(entry_$gp + &data_197e) = arg6;
    data_3687a = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_33e3c(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $t6, int64_t arg9 @ $s3)
{
    if (arg8 != arg7)
        /* jump -> 0x33e48 */
    
    data_34b56 = _getRightPart64(arg5);
    breakpoint();
}

int64_t sub_33e74(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6 @ $s0)
{
    *(arg6 + 0x4d44);
    /* undefined */
}

int64_t sub_33e80(void* arg1 @ $s3)
{
    *(arg1 + 0x2600);
    /* undefined */
}

int64_t sub_33e9c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s4)
{
    *(arg8 - 0x7a23);
    /* unimplemented  {jalx 0x61775d0} */
    *(arg10 - 0x14df);
    /* unimplemented  {jalx 0xf75fa08} */
    
    if (arg9 > 0)
        /* jump -> 0x42314 */
    
    /* undefined */
}

int64_t sub_33f40(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s4)
{
    *(arg8 - 0x7a23);
    /* unimplemented  {jalx 0x61775d0} */
    *(arg10 - 0x14df);
    /* unimplemented  {jalx 0xf75fa08} */
    
    if (arg9 > 0)
        /* jump -> 0x423b8 */
    
    /* undefined */
}

int64_t sub_33f7c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, void* arg6, int64_t, int64_t arg8, int32_t arg9 @ $at)
{
    _prefetch(0x16, arg8 + 0x46e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x1400) = arg9;
    
    *(arg8 - 0x79d5);
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_33fbc(void* arg1 @ $s0)
{
    *(arg1 + 0x4d21);
    /* undefined */
}

void sub_33fd4() __noreturn
{
    breakpoint();
}

int64_t sub_33ff0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $s4)
{
    *(arg8 - 0x7a23);
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_34010(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $t4, int64_t arg10 @ $t8, void* arg11 @ $k1)
{
    *(arg7 - 0x7933);
    
    if (arg10 == arg9)
        /* jump -> 0x3e020 */
    
    *(arg11 + 0x2600);
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_340fc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $t4, int64_t arg10 @ $t8, void* arg11 @ $k1)
{
    *(arg7 - 0x7933);
    
    if (arg10 == arg9)
        /* jump -> 0x3e10c */
    
    *(arg11 + 0x2600);
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_34140(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $s0, int64_t arg9 @ $s4, void* arg10 @ $k1)
{
    /* unimplemented  {jalx 0xe1f75f8} */
    *(arg10 + 0x2600);
    *(arg7 - 0x7a23);
    
    if (arg9 == arg3)
        /* jump -> 0x34154 */
    
    int64_t $a2;
    int64_t $t7_1;
    void* $ra;
    $a2 = 0xa008c0();
    _prefetch(0x14, $t7_1 + 0xcdd);
    /* unimplemented  {jalx 0x7ff75f8} */
    *($ra + 0xfb7) = $a2;
    *($ra + 0xfdd) = $a2;
    _setRightPart64(*(arg8 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_34290(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, void* arg10 @ $s0, void* arg11 @ $s1, int64_t arg12 @ $s5, int64_t arg13 @ $s7, int64_t arg14 @ $t8)
{
    *(arg8 - 0x23);
    void arg_0;
    *(_setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or deposit          Please i…"))
        + 0x5ef6) = &arg_0;
    int64_t $s6 = *(arg7 - 0x833);
    
    if (arg14 == arg9)
    {
        *(arg11 + 0x75dd);
        _setLLBit(true);
        /* jump -> 0x3e2b0 */
    }
    
    _setRightPart64(*(arg13 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    data_353b7 = arg6;
    _setLeftPart32(*(arg10 + 0x5e23));
    
    if ($s6 == arg12)
        /* jump -> 0x342bc */
    
    moveFromCoprocessorUnimplemented(2, 0xffffd1dd, 0);
    *(arg8 - 0x23);
    /* undefined */
}

int64_t sub_342c0(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $t4, int64_t arg10 @ $s7, int64_t arg11 @ $t8, int64_t arg12 @ $k1)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x523);
    
    if (arg10 == arg12)
        /* jump -> 0x342d0 */
    
    if (arg11 == arg9)
        /* jump -> 0x2ab14 */
    
    /* jump -> 0x342d4 */
}

int64_t sub_34314(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $v1, int64_t arg10 @ $t4, void* arg11 @ $t6, int64_t arg12 @ $s0, int64_t arg13 @ $s1, int64_t arg14 @ $s5, int64_t arg15 @ $s7, int64_t arg16 @ $t8, int32_t arg17 @ $k0)
{
    *(arg8 - 0x4ef);
    
    if (arg12 <= 0)
    {
        *(arg8 - 0x791);
        /* jump -> 0x3aab0 */
    }
    
    int32_t entry_$gp;
    uint64_t $t2 = entry_$gp + 0x195e;
    _prefetch(8, $t2 + 0xcd1);
    *($t2 - 0xb23);
    
    if (arg15 != arg14)
    {
        if (arg17 - 0x2a15 == arg13)
            /* jump -> 0x2f270 */
        
        /* jump -> 0x34340 */
    }
    
    if (arg16 == arg10)
        /* jump -> 0x3e348 */
    
    *(arg6 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or d…") = entry_$gp;
    void arg_0;
    *(arg11 + 0x7ef8) = &arg_0;
    *(arg8 - 0x1023);
    /* undefined */
}

int64_t sub_34354(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6)
{
    *(arg6 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or d…");
    _setLLBit(true);
    *(arg6 + 0x6f26);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_34368(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7)
{
    *(arg7 - 0x523);
    /* undefined */
}

int64_t sub_34374()
{
    _setRightPart64(0x52119cff19dd75ed);
    /* undefined */
}

int64_t sub_343b0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x19, 0);
    /* undefined */
}

int64_t sub_34460()
{
    moveFromCoprocessorUnimplemented(2, 0xd, 0);
    /* undefined */
}

int64_t sub_34694(int64_t arg1 @ $t5, void* arg2 @ $s0, int64_t arg3 @ $s4, int64_t arg4 @ $s5, int64_t arg5 @ $s6)
{
    _setLeftPart32(*(arg2 + 0x5e23));
    
    if (arg5 == arg4)
        /* jump -> 0x346a0 */
    
    moveFromCoprocessorUnimplemented(2, 0xffffd1dd, 0);
    0xf474744();
    /* undefined */
}

int64_t sub_34774(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $t7, void* arg10 @ $s0, int64_t arg11 @ $s5, int64_t arg12 @ $s6, int64_t arg13 @ $s7)
{
    _setLeftPart32(*(arg10 + 0x5e23));
    
    if (arg12 == arg11)
    {
        int64_t $s1;
        int64_t $k0;
        /* tailcall */
        return sub_34780(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, $s1, $k0);
    }
    
    moveFromCoprocessorUnimplemented(2, 0xffffd1e5, 0);
    *(arg8 + 0x723);
    *(arg8 - 0x389);
    *(arg8 - 0x623);
    _prefetch(0x14, arg9 + 0xce5);
    _prefetch(0xe, arg7 + 0x53e1);
    *(arg8 - 0x23);
    _setRightPart64(*(arg10 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_34780(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t7, int64_t arg10 @ $s0, int64_t arg11 @ $s1, int32_t arg12 @ $k0)
{
    *(arg8 - 0x691);
    int32_t entry_$gp;
    uint64_t $t2 = entry_$gp + 0x195e;
    _prefetch(8, $t2 + 0xcd1);
    *(arg9 - 0x4813);
    _setLLBit(true);
    
    if (arg10 != arg11)
        /* undefined */
    
    _prefetch(0x13, $t2 + 0xcda);
    /* jump -> 0x3fb9c */
}

int64_t sub_347a4()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_34a38()
{
    moveFromCoprocessorUnimplemented(2, 0xd, 0);
    /* undefined */
}

int64_t sub_34a40(int64_t arg1 @ $s7)
{
    _setLeftPart32(*(arg1 - 0x32b8));
    /* undefined */
}

int64_t sub_34a8c(int64_t arg1 @ $at, void* arg2 @ $s0, int64_t arg3 @ $s1)
{
    _setLeftPart32(*(arg2 + 0x5e23));
    
    if (arg3 == arg1)
        /* jump -> 0x34a98 */
    
    moveFromCoprocessorUnimplemented(2, 0xd, 0);
    /* undefined */
}

int64_t sub_34be8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, uint64_t arg9 @ $t5, int64_t arg10 @ $s6, int64_t arg11 @ $s7)
{
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    void arg_0;
    
    if (arg10 == &arg_0)
    {
        *(arg7 - 0xe15);
        /* jump -> 0x4c7b4 */
    }
    
    void* $ra;
    *($ra + 0x52d6) = _getRightPart64(arg9);
    /* unimplemented  {jalx 0x7b775d0} */
    /* undefined */
}

int64_t sub_34c7c(void* arg1 @ $s0, int64_t arg2 @ $s5, int64_t arg3 @ $s6)
{
    _setLeftPart32(*(arg1 + 0x5e23));
    
    if (arg3 == arg2)
        /* jump -> 0x34c88 */
    
    moveFromCoprocessorUnimplemented(2, 0xffffd111, 0);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_34ca4(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t, int64_t arg8, int64_t arg9 @ $t7, int64_t arg10 @ $s1, void* arg11 @ $s6, int64_t arg12 @ $s7, int64_t arg13 @ $fp)
{
    void arg_0;
    *(arg11 + 0x66ff) = &arg_0;
    *(arg8 - 0xe8);
    _setRightPart32(*(arg11 + 0x6ee8));
    *(arg8 - 0x13ef);
    *(arg9 - 0x4813);
    
    if (arg10 != arg5)
        /* undefined */
    
    _setRightPart64(*(arg12 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* jump -> 0x42c34 */
}

int64_t sub_34da8(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $fp)
{
    *(arg7 - 0x15);
    _prefetch(0x13, arg7 + 0xc38);
    void arg_0;
    
    if (arg9 != &arg_0)
        /* undefined */
    
    *(arg8 - 0xd7);
    /* jump -> 0x509ac */
}

int64_t sub_35040()
{
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_35064(int32_t arg1 @ $v1, int64_t arg2 @ $t6, int64_t arg3 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg2 - 0x78ac) = arg1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_350a8(int32_t arg1 @ $v1, int64_t arg2 @ $t6, int64_t arg3 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg2 - 0x78ac) = arg1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_350fc(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, void* arg9 @ $t7, void* arg10 @ $k0)
{
    *(arg10 + 0x3a62);
    _setLeftPart32(*(arg9 + 0xf18));
    
    if (arg8 == arg7)
        /* jump -> 0x3510c */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3513c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x78ac) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35180(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x78ac) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_351d8(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, void* arg9 @ $t7, void* arg10 @ $k0)
{
    *(arg10 + 0x3a62);
    _setLeftPart32(*(arg9 + 0xf18));
    
    if (arg8 == arg7)
        /* jump -> 0x351e8 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35218(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x78ac) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3525c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x78ac) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_352b4(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, void* arg9 @ $t7, void* arg10 @ $k0)
{
    *(arg10 + 0x3a62);
    _setLeftPart32(*(arg9 + 0xf18));
    
    if (arg8 == arg7)
        /* jump -> 0x352c4 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_352f4(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x78ac) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3533c(int32_t arg1 @ $v1, int64_t arg2 @ $t6, int64_t arg3 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg2 - 0x78ac) = arg1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35390(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $at, void* arg9 @ $t7, int32_t arg10 @ $t8, void* arg11 @ $k0)
{
    *(arg11 + 0x3a62);
    _setLeftPart32(*(arg9 + 0xf18));
    
    if (arg8 == arg7)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_353d4(int32_t arg1 @ $v1, int64_t arg2 @ $t6, int64_t arg3 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg2 - 0x78ac) = arg1;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_353f4(void* arg1 @ $t7, void* arg2 @ $s7, uint32_t arg3 @ $fp)
{
    *(arg1 + 0x525) = _getRightPart32(arg3);
    moveToCoprocessorUnimplemented(2, 0x1e, 0x1e, *(arg2 + 0x628));
    moveDwordToCoprocessorUnimplemented(2, 3, 3, *(arg3 - 0x78ac));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35424(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t, int64_t arg7, uint64_t arg8 @ $at, void* arg9 @ $s4, int64_t arg10 @ $s6)
{
    moveToCoprocessorUnimplemented(2, 0x10, 0x10, *(arg9 + 0x50b7));
    
    if (arg10 != arg7)
        /* jump -> 0x35434 */
    
    data_35c1d = _getRightPart64(arg8);
    /* undefined */
}

int64_t sub_35440(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, uint64_t arg8 @ $at, void* arg9 @ $s2, int64_t arg10 @ $s6)
{
    moveDwordToCoprocessorUnimplemented(2, 0x11, 0x11, *(arg9 - 0x48df));
    moveToCoprocessorUnimplemented(2, 8, 8, *(arg9 + 0x52b7));
    
    if (arg10 != arg7)
        /* jump -> 0x35458 */
    
    data_2d439 = _getRightPart64(arg8);
    /* undefined */
}

int64_t sub_35504(int64_t, int64_t, int64_t arg3, int64_t, uint64_t arg5, void* arg6, int64_t, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $s2)
{
    moveToCoprocessorUnimplemented(2, 0x14, 0x14, *(arg10 - 0x48d8));
    data_35fca = _getRightPart64(arg5);
    
    if (arg3 != arg9)
        /* jump -> 0x35510 */
    
    *(arg6 + 0x700);
    *(arg8 - 0x223);
    /* unimplemented  {jalx 0x3fb0d70} */
    /* undefined */
}

int64_t sub_35560(void* arg1 @ $fp)
{
    void arg_0;
    *(arg1 + 0x7eff) = &arg_0;
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

void sub_355c4(int64_t arg1, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6, int32_t arg7 @ $t8) __noreturn
{
    _prefetch(0x14, arg6 + 0x43e1);
    _prefetch(0x18, arg6 + 0x45e1);
    
    if (_checkLLBit() == true)
        *(arg5 + 0x2a21) = arg7;
    
    breakpoint();
}

int64_t sub_35664()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35728(int64_t arg1, int64_t arg2 @ $t8)
{
    if (arg2 == arg2)
        /* undefined */
    
    0x6044414(arg1, -0x3278);
    /* jump -> 0x4b7d8 */
}

int64_t sub_3574c(void* arg1, uint64_t arg2, void* arg3 @ $at, int32_t arg4 @ $v1, int64_t arg5 @ $t5, int64_t arg6 @ $s0, int64_t arg7 @ $s4, int64_t arg8 @ $t8)
{
    uint64_t $a2 = _setRightPart64(-0x1ade96ff1a326bc0);
    *(arg3 + 0x723) = _getRightPart64(0);
    *(arg1 + 0x7db4) = _getLeftPart64(arg2);
    
    if (arg8 == arg8)
        /* undefined */
    
    0xe05f798(arg1, -0x326a, $a2);
    /* jump -> 0x3e80c */
}

void sub_357f4(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $t4, int32_t arg7 @ $t8) __noreturn
{
    _prefetch(0x16, arg6 + 0x41e1);
    
    if (_checkLLBit() == true)
        *(arg5 + &data_1621) = arg7;
    
    _setLeftPart64(*(arg5 - 0x1adf));
    breakpoint();
}

int64_t sub_35820(int64_t, int64_t arg2, int64_t arg3, int64_t, uint64_t arg5, int32_t arg6, int64_t arg7 @ $at, int64_t arg8 @ $t6, int64_t arg9 @ $s6, int64_t arg10 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg3 - 0x3236) = arg6;
    
    if (arg2 != arg10)
        /* jump -> 0x3f848 */
    
    *(arg7 - 0x2610);
    moveToCoprocessorUnimplemented(2, 0xd, 0xd, *(arg8 - 0x35ac));
    data_369e6 = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_35844(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t arg5, int64_t, void* arg7, int32_t arg8 @ $t7, int64_t arg9 @ $s0, int64_t arg10 @ $s7)
{
    moveToCoprocessorUnimplemented(2, 0x16, 0x16, *(arg7 + 0x1803));
    _prefetch(0xc, arg7 + 0x58c9);
    *(arg9 - 0x5023) = arg8;
    /* unimplemented  {jalx 0xfff3728} */
    
    if (arg2 == arg10)
        /* undefined */
    
    _prefetch(0x1b, arg5 + 0x55b7);
    /* jump -> 0x3f904 */
}

int64_t sub_35964(int64_t, int64_t arg2, int64_t arg3 @ $s0, int64_t arg4 @ $s7, int64_t arg5 @ $fp)
{
    *(arg5 - 0x3223);
    
    if (arg2 != arg4)
        /* jump -> 0x3facc */
    
    /* undefined */
}

int64_t sub_35974(int64_t arg1 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35a34()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35b00(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8, void* arg9 @ $at)
{
    *(arg8 - 0x4c4);
    *(arg8 - 0x4e8);
    *(arg9 + 0x1600);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35d14(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $t4, int64_t arg10 @ $s0)
{
    _prefetch(4, arg8 + 0x3d21);
    
    if (!arg10)
        /* jump -> 0x35d20 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35e5c(void* arg1 @ $t7, int64_t arg2 @ $s4)
{
    moveToCoprocessorUnimplemented(2, 0x1e, 0x1e, *(arg1 + 0x4128));
    /* jump -> 0x3f8a8a0 */
}

int64_t sub_35e84(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35f24(int64_t arg1 @ $t7)
{
    *(arg1 - 0x3623);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35f50(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int32_t arg7)
{
    if (_checkLLBit() == true)
        *(arg6 + 0x3b87) = arg7;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35f9c(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int32_t arg6, void* arg7 @ $t6)
{
    data_386b6 = _getRightPart64(arg5);
    *(arg7 + 0x1f57);
    
    if (arg5 < 0)
        /* jump -> 0x3e7d8 */
    
    _prefetch(0xe, arg7 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x200) = arg5 + 0xe5;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_35ffc(int64_t arg1 @ $at, int32_t arg2 @ $v0, int64_t arg3 @ $s1)
{
    int64_t $ra;
    _setLeftPart64(*($ra - 0x1ff));
    
    if (arg3 == arg1)
        /* jump -> 0x3600c */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3604c(int64_t, int64_t, int64_t, int64_t, int32_t arg5, void* arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $t4, void* arg10 @ $t6, int32_t arg11 @ $k0)
{
    _prefetch(0x1a, arg9 + 0x46d1);
    *(arg10 + 0x180d);
    _setLLBit(true);
    _prefetch(0xf, arg8 + 0x6e1);
    
    if (_checkLLBit() == true)
        *(arg6 + 0x74fb) = arg11;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_360b0(int64_t arg1, int64_t arg2 @ $v0)
{
    int64_t entry_$a2;
    int64_t entry_$a3;
    int64_t entry_$t0;
    int64_t entry_$t1;
    int64_t $s4;
    int64_t $k0;
    void* $k1;
    /* tailcall */
    return sub_360bc(arg1, arg2 ^ 0xe1e1, entry_$a2, entry_$a3, entry_$t0, entry_$t1, arg2, $s4, 
        $k0, $k1);
}

int64_t sub_360bc(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7 @ $v0, int32_t arg8 @ $s4, int64_t arg9 @ $k0, void* arg10 @ $k1)
{
    *(arg10 + 0x61cd);
    _setLLBit(true);
    
    if (_checkLLBit() == true)
        *(arg7 - 0x48d8) = arg8;
    
    data_37082 = _getRightPart64(0);
    
    if (arg6 != arg9)
        /* jump -> 0x4dee4 */
    
    /* undefined */
}

int64_t sub_364ac(int64_t arg1 @ $s4)
{
    _setLeftPart64(*(arg1 - 0x48d8));
    /* undefined */
}

int64_t sub_364f8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_365e0(void* arg1 @ $t6, int64_t arg2 @ $s1, int32_t arg3 @ $k0)
{
    _setLeftPart32(*(arg1 + 0x616a));
    _prefetch(0x1b, (arg2 ^ &data_896f) + 0xc11);
    /* unimplemented  {bc2nez $10, 0x3ca38} */
    /* tailcall */
    return sub_365fc();
}

int64_t sub_365fc()
{
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* jump -> 0x4039734 */
}

int64_t sub_366e0()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_36740(int64_t arg1 @ $s3, void* arg2 @ $k1)
{
    *(arg2 + 0x6acd);
    _setLLBit(true);
    /* jump -> 0x4ca0a2c */
}

int64_t sub_36854(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6, int64_t arg7 @ $k1)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_36a14(int64_t arg1 @ $zero, void* arg2 @ $t8)
{
    _setLeftPart32(*(arg2 + 0x4a21));
    data_0 = arg1;
    data_4 = arg1 >> 0x20;
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* jump -> 0x4039734 */
}

int64_t sub_36b50(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $t6, int64_t arg10 @ $k1)
{
    *(arg8 + 0x57d);
    
    if (arg9 == arg10 - 0x4be0)
        /* jump -> 0x52368 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_36dac(int64_t, int64_t, int64_t, int64_t, int64_t, int32_t arg6)
{
    int32_t $t1;
    void* entry_$gp;
    
    if (_checkLLBit() == true)
    {
        *(entry_$gp + 0x7efe) = arg6;
        $t1 = true;
    }
    else
        $t1 = false;
    
    if (_checkLLBit() == true)
        *(entry_$gp + "e hang up      Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert your card    Please "
        "insert card  or deposit          Please insert card  or wait for rating  Insufficient money  "
        "on your card        Dial your number    Credit:             Call ends in    s…") = $t1;
    
    /* jump -> 0x88060a8 */
}

int64_t sub_3800c(int64_t arg1 @ $v1, int64_t arg2 @ $t7, int64_t arg3 @ $s1, void* arg4 @ $s7, int64_t arg5 @ $k0)
{
    _setLeftPart32(*(arg2 - 0xe0));
    int64_t $ra;
    *(arg4 + 0x2008) = $ra;
    
    if (sub_3800c != arg5)
        /* jump -> 0x4223c */
    
    /* unimplemented  {jalx 0xffc6038} */
    /* unimplemented  {jalx 0xffc6018} */
    /* unimplemented  {jalx 0xffce9a0} */
    moveDwordFromCoprocessorUnimplemented(2, 0x17, 0);
    /* undefined */
}

int64_t sub_38074(void* arg1 @ $t6)
{
    *(arg1 + 0x7e04);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_380e0(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, char arg7 @ $t7, int64_t arg8 @ $s4, int64_t arg9 @ $t8)
{
    moveToCoprocessorUnimplemented(2, 0xb, 0xb, *(arg8 - 0x1a33));
    *(arg9 - 0x2e2f) = arg7;
    *(arg6 + 0x1400);
    _setLLBit(true);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_38260(int64_t arg1, int64_t, int64_t, int64_t arg4, int64_t, void* arg6, uint64_t arg7 @ $s2, int64_t arg8 @ $s3, int64_t arg9 @ $s4)
{
    _setLeftPart32(*(arg6 + 0x5aef));
    _setRightPart64(0);
    *(arg6 + 0x5ae8) = _getRightPart64(arg7);
    _setLeftPart64(*(arg4 - 0x48e0));
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_382b0(int64_t arg1 @ $s2, int64_t arg2 @ $s7)
{
    moveDwordToCoprocessorUnimplemented(2, 0x10, 0x10, *(arg2 - 0x1adf));
    /* jump -> 0x8039484 */
}

int64_t sub_38444(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $zero, int64_t arg7 @ $v1, void* arg8 @ $t7, void* arg9 @ $s0, int64_t arg10 @ $s1, int64_t arg11 @ $s3, int64_t arg12 @ $k0)
{
    *(arg9 + 0x2817) = arg7;
    *(arg8 + 0x1020);
    data_0 = arg6;
    data_4 = arg6 >> 0x20;
    
    if (arg10 == arg12)
        /* jump -> 0x5127c */
    
    _setLeftPart32(*(arg5 + 0x83a));
    *(*(arg8 + 0x6f3a) + 0x3ac7);
    /* undefined */
}

int64_t sub_387d8()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_38814(int64_t, int64_t, int64_t, int64_t, int64_t arg5, uint32_t* arg6, int64_t arg7 @ $t7, int32_t arg8 @ $s7, void* arg9 @ $fp)
{
    void arg_0;
    *(arg9 + 0x7eff) = &arg_0;
    *(arg7 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *arg6);
    
    if (!arg5)
        /* jump -> 0x31cac */
    
    /* undefined */
}

int64_t sub_38904(int64_t arg1 @ $s6)
{
    /* tailcall */
    return sub_38908();
}

int64_t sub_38908()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x12, 0);
    /* undefined */
}

int64_t sub_389b0()
{
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_389bc()
{
    moveFromCoprocessorUnimplemented(2, 2, 0);
    /* undefined */
}

int64_t sub_38a04(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int32_t arg7, void* arg8, int64_t arg9 @ $s0)
{
    *(arg8 + 0x8dd);
    char temp0 = 0;
    
    while (arg9 << temp0 & 0x80000000)
        temp0 += 1;
    
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg4, arg5, arg9 + 0x7323, arg7, arg8);
}

int64_t sub_38a28(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int32_t arg5, int64_t arg6, int64_t arg7, void* arg8, int64_t arg9 @ $v0, int64_t arg10 @ $s6, int64_t arg11 @ $s7)
{
    *(arg9 - 0x1ee8);
    _setLLBit(true);
    void arg_0;
    
    if (arg10 != &arg_0)
    {
        *(arg8 + 0xbe5);
        /* jump -> 0x54264 */
    }
    
    *(arg8 - 0x123);
    int32_t $t1;
    int64_t $t3;
    int32_t $t8_1;
    $t1 = 0xf474744(arg1, arg11 - 0xf5a, arg5 + 0xe5);
    *($t3 - 0x123);
    /* undefined */
}

int64_t sub_39024(int64_t, int64_t, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $t4, int64_t arg7 @ $s0)
{
    if (arg7 < 0)
        /* jump -> 0x477c0 */
    
    _prefetch(0x14, arg6 + 0x4621);
    /* undefined */
}

int64_t sub_39484(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int32_t arg6 @ $v1, int64_t arg7 @ $t6, int64_t arg8 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg7 + &data_1966) = arg6;
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3952c()
{
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_39580()
{
    moveFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_395b8()
{
    moveFromCoprocessorUnimplemented(2, 0x1f, 0);
    /* undefined */
}

int64_t sub_3962c(int64_t arg1 @ $s7)
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3963c(int64_t, int64_t, int64_t, int64_t, void* arg5, int32_t arg6 @ $at, uint64_t arg7 @ $t5, void* arg8 @ $t7)
{
    if (_checkLLBit() == true)
        *(arg8 + 0x2a0d) = arg6;
    
    *(arg5 + 0x500);
    void* $ra;
    *($ra + 0x5219) = _getRightPart64(arg7);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3967c(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int32_t arg9 @ $at, int32_t arg10 @ $v1, int64_t arg11 @ $t5, int64_t arg12 @ $t7, int64_t arg13 @ $s3, int64_t arg14 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg3 + "    Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      "
        "High Value Call    Please use a card  Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      No access - See     Dialing "
        "Intructions  Please insert card  OR dial the number Insert card in slot    under dial pad   "
        "Check orientation ofcard, then re-insertPlease completely   insert you…") = arg10;
    
    *(arg8 - 0x1a1);
    
    if (arg5 != arg11)
        /* jump -> 0x39694 */
    
    if (_checkLLBit() == true)
        *(arg12 - 0x3c45) = arg9;
    
    _setLeftPart64(-0x7219fd48d7e2c530);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_396c0(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t, int32_t arg7, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $s7)
{
    _prefetch(1, arg10 + 0xc09);
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg10 - 0x4495) = 0x3baa5;
    
    *(arg8 - 0x1a1);
    
    if (arg5 != arg9)
        /* jump -> 0x396e0 */
    
    int32_t $t2;
    
    if (_checkLLBit() == true)
    {
        *(arg4 - 0x1ad6) = arg7;
        $t2 = true;
    }
    else
        $t2 = false;
    
    if (_checkLLBit() == true)
        *(arg4 + "not valid   Please hang up      Card is not valid   Please hang up      Card is "
        "not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under "
        "dial pad   Check orientation ofcard, then re-insertPlease completely   insert your card    "
        "Please insert card  or deposit          Please insert card  or wait for rating  "
        "Insufficient money  on your card        Dial your number    Credit:             …") =
            $t2;
    
    /* undefined */
}

int64_t sub_39724(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $s0, void* arg9 @ $s2, void* arg10 @ $s3, void* arg11 @ $s4)
{
    moveToCoprocessorUnimplemented(2, 4, 4, *(arg11 + 0x66fe));
    /* unimplemented  {ctc0 $t2, $21} */
    *(arg9 + 0x28c9) = arg8;
    *(arg10 + 0x289c) = 0;
    /* tailcall */
    return sub_39734(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

int64_t sub_39734(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int32_t arg7, int32_t arg8)
{
    _setLLBit(true);
    void* $ra;
    *($ra + 0x672a);
    _setLLBit(true);
    int32_t $t2;
    
    if (_checkLLBit() == true)
    {
        *(arg4 - 0x1ad6) = arg7;
        $t2 = true;
    }
    else
        $t2 = false;
    
    if (_checkLLBit() == true)
        *(arg4 + "not valid   Please hang up      Card is not valid   Please hang up      Card is "
        "not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under "
        "dial pad   Check orientation ofcard, then re-insertPlease completely   insert your card    "
        "Please insert card  or deposit          Please insert card  or wait for rating  "
        "Insufficient money  on your card        Dial your number    Credit:             …") =
            $t2;
    
    /* undefined */
}

int64_t sub_397a8(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $t6)
{
    _prefetch(1, arg6 + 0xc09);
    
    if (arg5 == arg1)
        /* jump -> 0x39818 */  /* "MD!;" */
    
    /* jump -> 0x397b8 */
}

int64_t sub_397f0(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6 @ $at, void* arg7 @ $s3)
{
    moveToCoprocessorUnimplemented(2, 7, 7, *(arg7 + 0x67fe));
    
    if (arg6 != arg5)
        /* jump -> 0x397fc */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_39850(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $v1, int64_t arg10 @ $t5, int64_t arg11 @ $t6, int64_t arg12 @ $s7)
{
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg11 - 0x4495) = arg9;
    
    *(arg8 - 0x1a1);
    
    if (arg5 != arg10)
        /* jump -> 0x39868 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_39870(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, void* arg5, int64_t arg6, int64_t arg7, int64_t arg8)
{
    *(arg5 + 0x911);
    _setLLBit(true);
    int64_t $v1;
    int64_t $t5;
    int64_t $t6;
    int64_t $s7;
    /* tailcall */
    return sub_39880(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $v1, $t5, $t6, $s7);
}

int64_t sub_39880(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int32_t arg9 @ $v1, int64_t arg10 @ $t5, int64_t arg11 @ $t6, int64_t arg12 @ $s7)
{
    if (_checkLLBit() == true)
        *(arg11 - 0x4495) = arg9;
    
    *(arg8 - 0x1a1);
    
    if (arg5 != arg10)
        /* jump -> 0x39894 */
    
    _setLeftPart64(0x3e05cdbb0c1149aa);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3989c(int64_t, int64_t, int64_t, int64_t, void* arg5, int64_t arg6 @ $s0)
{
    *(arg5 + 0x911);
    _setLLBit(true);
    
    if (arg6 < 0)
        /* jump -> 0x4003c */
    
    /* jump -> 0x398ac */
}

int64_t sub_398e4(int64_t arg1 @ $t6)
{
    _prefetch(1, arg1 + 0xc09);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3990c(int64_t, int64_t, int64_t arg3, void* arg4, int64_t arg5, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $s0, void* arg12 @ $s2, int64_t arg13 @ $s6, int64_t arg14 @ $s7, int32_t arg15)
{
    _prefetch(1, arg10 + 0xc09);
    int64_t $ra;
    
    if (arg5 != $ra)
    {
        _setLLBit(true);
        
        if (arg11 == arg8)
            /* jump -> 0x320a0 */
        
        /* jump -> 0x39920 */
    }
    
    *(arg12 - 0x350b) = 0;
    _setLeftPart64(*(arg4 + 0x5028));
    *(arg13 - 0x4495);
    *(arg8 - 0x1a1);
    
    if (arg5 != arg9)
        /* jump -> 0x3999c */
    
    *(arg12 + 0x1600) = $ra;
    /* undefined */
}

int64_t sub_3994c(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int32_t arg7)
{
    int32_t $t2;
    
    if (_checkLLBit() == true)
    {
        *(arg4 - 0x1ad6) = arg7;
        $t2 = true;
    }
    else
        $t2 = false;
    
    if (_checkLLBit() == true)
        *(arg4 + "not valid   Please hang up      Card is not valid   Please hang up      Card is "
        "not valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Insert card in slot    under "
        "dial pad   Check orientation ofcard, then re-insertPlease completely   insert your card    "
        "Please insert card  or deposit          Please insert card  or wait for rating  "
        "Insufficient money  on your card        Dial your number    Credit:             …") =
            $t2;
    
    /* undefined */
}

int64_t sub_399a4(int64_t, int64_t arg2, int64_t, int64_t, void* arg5, int64_t, int64_t, int64_t arg8, int32_t arg9 @ $v1, int64_t arg10 @ $t5, int64_t arg11 @ $t6, int64_t arg12 @ $s3, int64_t arg13 @ $s5, int64_t arg14 @ $s7)
{
    *(arg5 + 0x911);
    _setLLBit(true);
    _prefetch(0x12, arg5 + 0xbe1);
    
    if (_checkLLBit() == true)
        *(arg11 - 0x4495) = arg9;
    
    *(arg8 - 0x1a1);
    
    if (arg5 == arg10)
        /* undefined */
    
    /* jump -> 0x399cc */
}

int64_t sub_399d4(int64_t, int64_t, int64_t, int64_t, void* arg5)
{
    *(arg5 + 0x911);
    _setLLBit(true);
    /* jump -> 0x6794 */
}

void sub_39a04() __noreturn
{
    syscall();
    breakpoint();
}

void sub_39a9c() __noreturn
{
    syscall();
    breakpoint();
}

int64_t sub_39c70(int64_t arg1 @ $t6)
{
    _prefetch(1, arg1 + 0xc09);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_39c94(int64_t arg1, int64_t arg2, int64_t, int64_t, int64_t, int32_t arg6, void* arg7 @ $at, int64_t arg8 @ $t4, int64_t arg9 @ $t6, int64_t arg10 @ $t7, void* arg11 @ $s0, int64_t arg12 @ $s1, int64_t arg13 @ $k0, int64_t arg14 @ $fp, uint64_t arg15)
{
    _setRightPart64(*(arg7 + 0x6c1b));
    _setRightPart64(*(arg7 + 0x6c1b));
    _setRightPart64(*(arg7 + 0x6cbc));
    _setLeftPart64(arg15);
    _setLeftPart64(*(arg14 - 0x623));
    int64_t* $t1;
    
    if (_checkLLBit() == true)
    {
        *(arg9 - "ank you for using                     Selected carrier not supported by card    "
        "Can't Rate Call    Use card or retry  Can't Validate Card     Please retry      High Value "
        "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      No access - See     Dialing Intructions  "
        "Please insert card  OR dial the number Insert card in slot    under dial …") = arg6;
        $t1 = &*(data_0 + 1);
    }
    else
        $t1 = &data_0;
    
    *$t1;
    int64_t $t9 = $t1[0x746];
    _setLeftPart32(*(arg10 - 0xd8));
    *(arg11 + 0x300c) = arg8;
    
    if ($t9 == arg13)
        /* jump -> 0x452e0 */
    
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    /* undefined */
}

int64_t sub_39ce0(int64_t arg1 @ $s4)
{
    int64_t entry_$gp;
    _setLeftPart64(*(entry_$gp - 0x48d8));
    /* undefined */
}

int64_t sub_39cf0(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $at, int32_t arg7 @ $v1, int64_t arg8 @ $t7, void* arg9 @ $s0, int64_t arg10 @ $s3, int64_t arg11 @ $k1, void* arg12 @ $fp)
{
    *(arg9 + 0x2004) = arg6;
    *(arg12 + 0x376f) = arg7;
    
    if (arg7 != arg8)
        /* undefined */
    
    data_3ac0a = _getRightPart64(arg5);
    /* jump -> 0x25c1c */
}

int64_t sub_39d0c()
{
    _setRightPart64(0);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_39d5c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg8)
{
    *0x40d1f;
    _setLLBit(true);
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_39d84(int64_t, int64_t arg2, int64_t, int64_t, uint64_t arg5, int64_t arg6 @ $s4)
{
    data_3b1a7 = _getRightPart64(arg5);
    /* unimplemented  {madd.d $f7, $f24, $f28, $f6} */
    /* jump -> 0x4039734 */
}

int64_t sub_3a1ac(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7 @ $at)
{
    void* $s7;
    int64_t $k0;
    /* tailcall */
    return sub_3a1b0(arg1, arg2, arg3, arg4, arg5, arg6, arg7 ^ 0x2831, $s7, $k0);
}

int64_t sub_3a1b0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t arg7 @ $s3, void* arg8 @ $s7, int64_t arg9 @ $k0)
{
    *(arg8 + 0x120);
    data_3a858 = _getRightPart64(0);
    
    if (arg6 == arg9)
        /* jump -> 0x4c91c */
    
    /* undefined */
}

int64_t sub_3b058(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $s0)
{
    int64_t $a1;
    void* $t2;
    $a1 = syscall(arg1, arg2, *(arg8 - 0x2c2));
    *($t2 + 0x4dd);
    
    if (arg9 != $a1)
    {
        /* unimplemented  {jalx 0x7e375d0} */
        /* jump -> 0x417dc */
    }
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3b170(int64_t arg1 @ $s7)
{
    _setRightPart64(*(arg1 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    moveDwordFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

int64_t sub_3b1c8(int64_t, int64_t arg2, int64_t, int64_t, int64_t, int64_t, int64_t, void* arg8, void* arg9 @ $t5, int64_t arg10 @ $s0, int64_t arg11 @ $s7)
{
    *(arg9 + 0x281c) = arg11;
    *(arg8 + 0x4dd);
    _setRightPart64(*(arg11 - 0x5a50));
    /* undefined */
}

int64_t sub_3b1e4(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, int64_t, void* arg8, void* arg9 @ $t5, int64_t arg10 @ $t7, int64_t arg11 @ $s0, int64_t arg12 @ $s7)
{
    *(arg9 + 0x2812) = arg12;
    *(arg8 + 0x8dd);
    _setRightPart64(*(arg12 - 0x522a));
    _setRightPart64(*(arg11 - "ard     Please retry      High Value Call    Please use a card  Card "
    "is not valid   Please hang up      Card is not valid   Please hang up      Card is not valid   "
    "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "No access - See     Dialing Intructions  Please insert card  OR dial the number Insert card in "
    "slot    under dial pad   Check orientation ofcard, then re-insertPlease completely   insert "
    "your card    Please insert card  or deposit          Please i…"));
    *(arg10 - 0x3623);
    /* jump -> 0x5df77e4 */
}

int64_t sub_3b2bc()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3b32c(int64_t arg1, int64_t, int64_t arg3, int64_t, int64_t, int32_t arg6, int64_t, void* arg8, int64_t arg9 @ $t5, int64_t arg10 @ $t6, int64_t arg11 @ $s0, int64_t arg12 @ $s1, int64_t arg13 @ $k1)
{
    moveToCoprocessorUnimplemented(2, 0x1c, 0x1c, 0);
    void* $fp = *(arg8 + 0x45f);
    _setRightPart64(*(arg13 - 0x53a0));
    
    if (arg11)
        /* jump -> 0x5a1ec */
    
    *(arg8 + 0x4dd);
    _setRightPart64(0x39e5cdff51e121);
    
    if (_checkLLBit() == true)
        *(arg10 + " Can't accept further coinsThank you for using                     Selected "
        "carrier not supported by card    Can't Rate Call    Use card or retry  Can't Validate Card     "
        "Please retry      High Value Call    Please use a card  Card is not valid   Please hang up      "
        "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
        "valid   Please hang up      Card is not valid   Please hang up      No access - See     "
        "Dialing Intructions  Please insert card  OR dial the number Inser…") = arg6;
    
    *($fp - 0x1f1) = arg9;
    /* unimplemented  {jalx 0x7fb75d0} */
    void arg_0;
    *($fp + 0x6efe) = &arg_0;
    *(arg8 - 0xef);
    
    if (arg12 == arg11)
        /* jump -> 0x46edc */
    
    /* jump -> 0x3b36c */
}

int64_t sub_3b38c(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $t7, int32_t arg10 @ $fp)
{
    *(arg8 - 0xe8);
    *(arg9 - "you for using                     Selected carrier not supported by card    Can't Rate "
    "Call    Use card or retry  Can't Validate Card     Please retry      High Value Call    Please "
    "use a card  Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      No access - See     Dialing Intructions  Please insert card  OR "
    "dial the number Insert card in slot    under dial pad …");
    moveToCoprocessorUnimplemented(2, 1, 1, *(arg6 - 0x1101));
    _prefetch(0x1e, arg9 + 0xf21);
    *(arg8 + 0x4dd);
    /* jump -> 0x800e794 */
}

int64_t sub_3b40c(int64_t, int64_t arg2, int64_t, int64_t, int32_t arg5, int64_t arg6 @ $at, int64_t arg7 @ $t7)
{
    if (arg7 == arg6)
        /* jump -> 0x414a4 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3b56c(int64_t arg1, int64_t, int64_t, int64_t, int64_t arg5, int64_t arg6, void* arg7, int64_t arg8 @ $t6, int32_t arg9 @ $k0)
{
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    *(arg7 + 0x719);
    *(arg8 - 0x1a3b);
    _setLLBit(true);
    
    if (arg5 != arg1)
    {
        moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
        _prefetch(0x18, arg5 + 0xde1);
        /* undefined */
    }
    
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    *(arg7 + 0x719);
    *(arg8 - 0x1a3b);
    _setLLBit(true);
    
    if (arg5 == arg1)
        /* jump -> 0x3b654 */
    
    /* jump -> 0x3b5f4 */
}

int64_t sub_3b6a0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

void sub_3b708(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $t6) __noreturn
{
    void arg_0;
    *(arg8 + 0x4efe) = &arg_0;
    *(arg7 - 0x3b);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    breakpoint();
}

int64_t sub_3b76c(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int64_t arg9 @ $s7)
{
    *(arg7 - 0x723);
    
    if (arg9 == sub_3b76c)
    {
        int64_t $at;
        int64_t $t7;
        int64_t $k0;
        /* tailcall */
        return sub_3b778(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, $at, $t7, $k0);
    }
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3b778(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, int32_t arg9 @ $at, int64_t arg10 @ $t7, int32_t arg11 @ $k0)
{
    _prefetch(0x1d, arg10 + 0xc5a);
    
    if (arg7 != arg5)
        /* jump -> 0x3b78c */
    
    _prefetch(0x18, arg5 + 0xdc5);
    *(arg8 - 0x1423);
    0x775cfa8(arg1, arg2, arg11 - 0x32e8);
    /* undefined */
}

int64_t sub_3b7d0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3b844(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7, void* arg8 @ $t7, void* arg9 @ $s6, int64_t arg10 @ $s7, int64_t arg11 @ $t8)
{
    void arg_0;
    *(arg9 + 0x70ff) = &arg_0;
    *(arg7 - 0x323);
    
    if (arg10 == &arg_0)
        /* jump -> 0x3b854 */
    
    *(arg9 + 0x46ff) = &arg_0;
    *(arg8 + 0x5b77);
    _setLeftPart32(*(arg11 + "ard or retry  Can't Validate Card     Please retry      High Value "
    "Call    Please use a card  Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      Card is not valid   Please hang up      Card is not valid   Please hang up      "
    "Card is not valid   Please hang up      No access - See     Dialing Intructions  Please insert "
    "card  OR dial the number Insert card in slot    under dial pad   Check orientation ofcard, then "
    "re-insertPlease completely   insert your card    Please insert card…"));
    *(arg6 + 0x758d);
    /* undefined */
}

int64_t sub_3b860()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3b8d4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s6, int64_t arg9 @ $s7)
{
    void arg_0;
    *(arg8 + 0x70ff) = &arg_0;
    *(arg7 - 0x723);
    
    if (arg9 == sub_3b8d4)
        /* jump -> 0x3b8e4 */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3b8f0(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8, void* arg9 @ $t6, int64_t arg10 @ $s3, int64_t arg11 @ $t8)
{
    void arg_0;
    *(arg9 + 0x4efe) = &arg_0;
    
    if (arg6 == arg10)
        /* jump -> 0x48504 */
    
    *(arg8 - 0xa23);
    0x375cfd0(arg1, arg2, *(arg7 - 0x33));
    /* undefined */
}

int64_t sub_3bc54(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, void* arg9 @ $s6, int64_t arg10 @ $s7)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0x3bc64 */
    
    *(arg9 + 0x46ff) = &arg_0;
    /* undefined */
}

int64_t sub_3bc8c(int64_t, int64_t, int64_t, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $s7)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x723);
    
    if (arg9 == sub_3bc8c)
        /* jump -> 0x3bca0 */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3bce4(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $s7)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x723);
    
    if (arg9 == sub_3bce4)
        /* jump -> 0x3bcf4 */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3bdac(int64_t, int64_t, int64_t, int64_t arg4, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $zero, void* arg9 @ $s6, int64_t arg10 @ $s7)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg10 == &arg_0)
        /* jump -> 0x3bdc0 */
    
    *(arg9 + 0x46ff) = &arg_0;
    int64_t entry_$gp;
    
    if (entry_$gp < arg4)
        trap(0);
    
    /* undefined */
}

int64_t sub_3bdec(int64_t arg1, int64_t arg2, int64_t arg3, int64_t arg4, int64_t arg5, int64_t arg6, int64_t arg7, int64_t arg8 @ $at, int64_t arg9 @ $t7, void* arg10 @ $s6, int64_t arg11 @ $s7, int64_t* arg12 @ $t8)
{
    *(arg7 - 0x323);
    void arg_0;
    
    if (arg11 == &arg_0)
    {
        *arg12 = arg8;
        _prefetch(0x1d, arg9 + 0xc41);
        /* unimplemented  {cop2 0x531e00} */
        _prefetch(0x18, arg5 + 0xdc5);
        moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
        *(arg7 - 0x223);
        /* undefined */
    }
    
    *(arg10 + 0x46ff) = &arg_0;
    _setLLBit(true);
    int64_t $v1;
    int64_t $a2;
    int64_t $t1;
    $v1 = 0x4ca022c();
    
    if ($v1 == $a2)
        /* jump -> sub_23fa4+0x14 */
    
    /* jump -> 0x3333c */
}

int64_t sub_3be64()
{
    moveDwordFromCoprocessorUnimplemented(2, 5, 0);
    /* undefined */
}

void sub_3bea0(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7) __noreturn
{
    *(arg7 - 0x43b);
    moveDwordToCoprocessorUnimplemented(1, 0, 0, /* undefined */);
    breakpoint();
}

int64_t sub_3beb8(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x723);
    
    if (arg8 == sub_3beb8)
        /* jump -> 0x3bec4 */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3bf1c(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int32_t arg6, int64_t, void* arg8, int64_t arg9 @ $v1, int64_t arg10 @ $t5, int64_t arg11 @ $t6, int64_t arg12 @ $s0, int64_t arg13 @ $s1, int64_t arg14 @ $fp)
{
    if (_checkLLBit() == true)
        *(arg11 + "small coinsCoin problem. Can't accept further coinsThank you for using                     "
        "Selected carrier not supported by card    Can't Rate Call    Use card or retry  Can't "
        "Validate Card     Please retry      High Value Call    Please use a card  Card is not valid   "
        "Please hang up      Card is not valid   Please hang up      Card is not valid   Please hang "
        "up      Card is not valid   Please hang up      Card is not valid   Please hang up      No "
        "access - See     Dialing Intructions  Please insert card  …") = arg6;
    
    *(arg14 - 0x1f1) = arg10;
    *(arg8 + 0x6dd);
    
    if (arg13 != arg9)
    {
        /* unimplemented  {c.lt.ps $fcc3, $f14, $f29} */
        /* jump -> 0x4f7bc */
    }
    
    *(arg8 - 0x223);
    /* undefined */
}

int64_t sub_3bfc0()
{
    moveDwordFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3c054()
{
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_3c0b0()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3c0d8(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3c0e4 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3c20c(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $zero)
{
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg7 - 0x8a6);
    
    if (arg7 == arg5)
        /* jump -> 0x3da18 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3c23c()
{
    /* undefined */
}

int64_t sub_3c254(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3c260 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3c2cc()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3c2f4(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3c300 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3c360(int64_t, int64_t arg2, int64_t arg3, int64_t, int64_t, int64_t, void* arg7, int64_t arg8, int64_t arg9 @ $zero, int64_t arg10 @ $s0, int32_t arg11 @ $k0)
{
    *(arg7 + 0x4dd);
    
    if (arg10 != arg2)
        /* jump -> 0x428e0 */
    
    data_0 = arg9;
    data_4 = arg9 >> 0x20;
    *(arg8 - 0x923);
    /* undefined */
}

int64_t sub_3c7b0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t, void* arg8, int64_t arg9 @ $v1, int64_t arg10 @ $s0, int64_t arg11 @ $s1, void* arg12 @ $s6)
{
    void arg_0;
    *(arg12 + 0x70ff) = &arg_0;
    *(arg8 + 0x6dd);
    
    if (arg11 != arg9)
    {
        /* unimplemented  {c.sf.ps $fcc3, $f14, $f29} */
        /* jump -> 0x50050 */
    }
    
    *-0xfffffffffffc322d;
    /* undefined */
}

int64_t sub_3c828(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, void* arg8 @ $s6, int64_t arg9 @ $s7)
{
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg8 + 0x70f3) = &arg_0;
    *(arg7 - 0x723);
    
    if (arg9 == sub_3c828)
        /* jump -> 0x3c838 */
    
    moveDwordFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3c870(int64_t, int64_t, int64_t, int64_t, uint64_t arg5, int64_t, int64_t arg7, int64_t arg8 @ $s1, void* arg9 @ $s6, int64_t arg10 @ $s7)
{
    *(arg7 - 0xf23);
    
    if (arg10 == arg8)
        /* jump -> 0x3c87c */
    
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg9 + 0x46f3) = &arg_0;
    data_3f346 = _getRightPart64(arg5);
    /* undefined */
}

int64_t sub_3c8a4()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3c8d4(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, void* arg8 @ $t6)
{
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg8 + 0x4ef2) = &arg_0;
    *(arg7 - 0xca6);
    
    if (arg7 == arg5)
        /* jump -> 0x3e0e0 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3c904()
{
    /* undefined */
}

int64_t sub_3c91c(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3c928 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3c938()
{
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_3c994()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3c9bc(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3c9c8 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3ca24(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg6, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $v0, int64_t arg10 @ $t6, void* arg11 @ $t7, int64_t arg12 @ $s0, void* arg13 @ $s5, int64_t arg14 @ $s7, int64_t arg15 @ $k1)
{
    *(arg7 - 0xb23);
    
    if (arg14 == arg13)
    {
        _prefetch(0x13, arg6 + 0xd7b);
        moveFromCoprocessorUnimplemented(1, 0, 0);
        /* undefined */
    }
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg12 - 0x3503) = arg9;
    _setRightPart64(*(arg11 + 0x3c3));
    moveToCoprocessorUnimplemented(2, 0x1b, 0x1b, *(arg13 + 0x6e21));
    
    if (arg15 != arg10)
        /* jump -> 0x33780 */
    
    /* jump -> 0x33f74 */
}

int64_t sub_3cb20()
{
    /* undefined */
}

int64_t sub_3cb38(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3cb44 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3cb54()
{
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_3cc1c(int64_t, int64_t, int64_t arg3, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $t6, void* arg10 @ $s6, int64_t arg11 @ $s7)
{
    int64_t $sp;
    
    if (_checkLLBit() == true)
    {
        void arg_0;
        *(arg10 + 0x70f3) = &arg_0;
        $sp = true;
    }
    else
        $sp = false;
    
    *(arg7 - 0x323);
    
    if (arg11 == $sp)
        /* jump -> 0x3cc2c */
    
    *(arg10 + 0x46ff) = $sp;
    _setRightPart64(0x5e2356234e2346cd);
    _prefetch(2, arg9 + 0x68e1);
    *(arg8 - 0x78da);
    /* undefined */
}

int64_t sub_3cc64(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t arg7, int64_t arg8, int64_t arg9 @ $s1, void* arg10 @ $s6, int64_t arg11 @ $s7)
{
    *(arg7 - 0xf23);
    
    if (arg11 == arg9)
        /* jump -> 0x3cc70 */
    
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg10 + 0x46f3) = &arg_0;
    *(arg8 - 0x91);
    _softwareDebugBreakpoint(0xfb);
    /* undefined */
}

int64_t sub_3cc98()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3ccc8(int64_t, int64_t, int64_t arg3, int64_t, int64_t arg5, int64_t, int64_t arg7, void* arg8 @ $t6)
{
    void arg_0;
    
    if (_checkLLBit() == true)
        *(arg8 + 0x4ef2) = &arg_0;
    *(arg7 - 0xca6);
    
    if (arg7 == arg5)
        /* jump -> 0x3e4d4 */
    
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3cd10(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* undefined */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3cd2c()
{
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_3cd88()
{
    moveFromCoprocessorUnimplemented(2, 0x1e, 0);
    /* undefined */
}

int64_t sub_3cdb0(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 != arg4)
    {
        moveFromCoprocessorUnimplemented(2, 0x1d, 0);
        /* undefined */
    }
    
    _prefetch(0x13, arg6 + 0xd7b);
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3ce18(int64_t, int64_t, int64_t, int64_t, int64_t, void* arg6, int64_t arg7, int64_t arg8 @ $zero, int64_t arg9 @ $s5, int64_t arg10 @ $s7)
{
    *(arg7 - 0xb23);
    
    if (arg10 == arg9)
        /* jump -> 0x3ce24 */
    
    data_0 = arg8;
    data_4 = arg8 >> 0x20;
    *(arg6 - " retry  Can't Validate Card     Please retry      High Value Call    Please use a card  "
    "Card is not valid   Please hang up      Card is not valid   Please hang up      Card is not "
    "valid   Please hang up      Card is not valid   Please hang up      Card is not valid   Please "
    "hang up      No access - See     Dialing Intructions  Please insert card  OR dial the number "
    "Insert card in slot    under dial pad   Check orientation ofcard, then re-insertPlease "
    "completely   insert your card    Please insert card  or d…");
    _setLLBit(true);
    *(arg6 + 0x6f26);
    _setLLBit(true);
    /* undefined */
}

int64_t sub_3cf14()
{
    /* undefined */
}

int64_t sub_3cf2c(int64_t, int64_t, int64_t, int64_t arg4, int64_t, int64_t, int64_t arg7, int64_t arg8 @ $s7)
{
    *(arg7 - 0x1923);
    
    if (arg8 == arg4)
        /* jump -> 0x3cf38 */
    
    moveFromCoprocessorUnimplemented(2, 0x1d, 0);
    /* undefined */
}

int64_t sub_3cf48()
{
    moveFromCoprocessorUnimplemented(2, 1, 0);
    /* undefined */
}

int64_t sub_3d030()
{
    moveFromCoprocessorUnimplemented(1, 0, 0);
    /* undefined */
}

int64_t sub_3d068(int64_t, int64_t arg2, int64_t, int64_t arg4, int64_t, int64_t arg6, int64_t, void* arg8, int64_t arg9 @ $s0)
{
    void* $t6 = *(arg8 + 0x8dd);
    _prefetch(3, $t6 + 0x5ae1);
    void arg_0;
    
    if (_checkLLBit() == true)
        *($t6 - 0x623) = &arg_0;
    
    if (_checkLLBit() == true)
        *($t6 + 0x82) = arg9 - 0x1adf;
    
    /* undefined */
}

int64_t sub_3d194()
{
    /* jump -> sub_3d20c-0x3920c */
}

int64_t sub_3d1a0()
{
    /* undefined */
}

int64_t sub_3d1c4()
{
    /* tailcall */
    return sub_3d1c8();
}

int64_t sub_3d1c8()
{
    /* jump -> sub_3d20c-0x3920c */
}

int64_t sub_3d20c()
{
    /* jump -> 0x1000000 */
}

int64_t sub_3d50c()
{
    /* undefined */
}

int64_t sub_3d560()
{
    /* undefined */
}

int64_t sub_3d590(int64_t arg1 @ $v0)
{
    if (0 == arg1)
        /* jump -> 0x3daa4 */
    
    /* jump -> 0x3d698 */
}

int64_t sub_3d6d4(int64_t arg1 @ $v0)
{
    if (0 == arg1)
        /* jump -> 0x3d700 */
    
    /* jump -> 0x3d6f4 */
}

int64_t sub_3d720(int64_t arg1 @ $v0)
{
    if (0 == arg1)
        /* jump -> 0x3db28 */
    
    /* jump -> 0x3d72c */
}

int64_t sub_3d748(int64_t arg1 @ $v0)
{
    if (0 == arg1)
        /* jump -> 0x3db5c */
    
    /* undefined */
}

int64_t j_sub_3d77c()
{
    /* tailcall */
    return sub_3d77c();
}

int64_t sub_3d77c()
{
    /* undefined */
}

int64_t sub_3d8c4(int64_t arg1 @ $s0, void* arg2 @ $t8)
{
    *(arg2 - 0x100) = 0;
    *(arg2 + 0x3e00) = 0;
    
    if (arg1 < 0)
        /* jump -> 0x4ccdc */
    
    /* jump -> 0x3d8e0 */
}

int64_t sub_3d904(void* arg1 @ $t8)
{
    *(arg1 - 0x100) = 0;
    *(arg1 + 0xd00) = 0;
    
    if (arg1)
        /* jump -> 0x3d914 */
    
    /* jump -> 0x3d918 */
}

int64_t sub_3d93c(int64_t arg1 @ $t8)
{
    if (!arg1)
        /* jump -> 0x40944 */
    
    /* jump -> 0x3d948 */
}

