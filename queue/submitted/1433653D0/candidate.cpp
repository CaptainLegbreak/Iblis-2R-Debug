// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143380750(int);   // 0x0000000143380750
int sub_00000001433807E0(int, int);   // 0x00000001433807E0

// 0x00000001433653D0
int sub_00000001433653D0(int nArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    if (sub_0000000143380750(sub_00000001433807E0(nArg1, 1)))
        nLocal1 |= 1;
    if (sub_0000000143380750(sub_00000001433807E0(nArg1, 2)))
        nLocal1 |= 4;
    if (sub_0000000143380750(sub_00000001433807E0(nArg1, 4)))
        nLocal1 |= 8;
    if (sub_0000000143380750(sub_00000001433807E0(nArg1, 8)))
        nLocal1 |= 2;
    if (nArg2)
        nLocal1 |= 32;
    return nLocal1;
}
