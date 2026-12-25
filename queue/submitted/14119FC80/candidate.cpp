// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141244610(void*);   // 0x0000000141244610
bool sub_0000000141394540(void*, int, int);   // 0x0000000141394540
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014119FC80
bool sub_000000014119FC80(void** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *pArg1;
    int nLocal2 = *(int*)sub_0000000141244610(pArg3);
    int nLocal3 = *(int*)sub_0000000141244610(pArg2);
    return sub_0000000141394540(pLocal1, nLocal3, nLocal2);
}
