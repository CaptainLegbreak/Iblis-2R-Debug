// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437CF4F0(int);   // 0x00000001437CF4F0
int sub_00000001437CF520(int, int);   // 0x00000001437CF520

// 0x00000001437CE080
int sub_00000001437CE080(int nArg1)
{
    int nLocal1 = 0;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 1)))
        nLocal1 |= 1;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 2)))
        nLocal1 |= 2;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 4)))
        nLocal1 |= 4;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 8)))
        nLocal1 |= 8;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 16)))
        nLocal1 |= 256;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 32)))
        nLocal1 |= 0x400;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 64)))
        nLocal1 |= 0x800;
    if (sub_00000001437CF4F0(sub_00000001437CF520(nArg1, 128)))
        nLocal1 |= 0x20000;
    return nLocal1;
}
