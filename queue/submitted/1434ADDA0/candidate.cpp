// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481F64E0[];   // 0x00000001481F64E0
int sub_00000001434ADE10(int);   // 0x00000001434ADE10
int sub_00000001434AE1B0(int, void*);   // 0x00000001434AE1B0

// 0x00000001434ADDA0
int sub_00000001434ADDA0(int nArg1, void* pArg2)
{
    int nLocal1 = sub_00000001434ADE10(nArg1);
    if (nLocal1 == 0)
        return -1;
    nLocal1 = g_00000001481F64E0[nLocal1 + 1];
    if (nLocal1 == 0)
        return -1;
    return sub_00000001434AE1B0(g_00000001481F64E0[nLocal1], pArg2);
}
