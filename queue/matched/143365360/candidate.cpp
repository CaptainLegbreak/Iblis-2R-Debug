// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143380740(int);   // 0x0000000143380740
int sub_00000001433807A0(int, int);   // 0x00000001433807A0

// 0x0000000143365360
int sub_0000000143365360(int nArg1)
{
    int nLocal1 = 0;
    if (sub_0000000143380740(sub_00000001433807A0(nArg1, 1)))
        nLocal1 |= 1;
    if (sub_0000000143380740(sub_00000001433807A0(nArg1, 2)))
        nLocal1 |= 2;
    return nLocal1;
}
