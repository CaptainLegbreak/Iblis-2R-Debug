// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001442C00D0(void*);   // 0x00000001442C00D0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180

// 0x00000001442C01E0
int sub_00000001442C01E0(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001442C0180(pArg1, nArg2);
    return sub_00000001442C00D0(pArg1) ? -nLocal1 : nLocal1;
}
