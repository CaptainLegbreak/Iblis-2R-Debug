// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443F5860(void*, int, int);   // 0x00000001443F5860
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001443F5970(void*, int, int);   // 0x00000001443F5970
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443F5A80
int sub_00000001443F5A80(void* pArg1, int nArg2, int nArg3)
{
    return !sub_00000001443F5860(pArg1, nArg2, 8) && !sub_00000001443F5970(pArg1, nArg3, 8) ? 0 : 1;
}
