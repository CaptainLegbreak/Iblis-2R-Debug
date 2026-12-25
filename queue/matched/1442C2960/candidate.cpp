// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001442C00D0(void*);   // 0x00000001442C00D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C2960
int sub_00000001442C2960(void* pArg1)
{
    int nLocal1 = sub_00000001442C00D0(pArg1);
    nLocal1 |= sub_00000001442C00D0(pArg1) << 1;
    if (nLocal1 > 2)
        nLocal1 += sub_00000001442C00D0(pArg1);
    return nLocal1;
}
