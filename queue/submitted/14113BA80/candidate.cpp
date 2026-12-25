// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409DD7A0(void*, int, int);   // 0x00000001409DD7A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141154A70(int);   // 0x0000000141154A70
bool sub_0000000141154AC0(int, void*, int);   // 0x0000000141154AC0

// 0x000000014113BA80
bool sub_000000014113BA80(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_00000001409DD7A0(pArg3, nArg4, nArg5);
    return sub_0000000141154AC0(nArg2, sub_0000000141154A70(nArg5), nLocal1);
}
