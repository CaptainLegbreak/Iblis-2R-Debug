// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void* sub_0000000141999620(void*, int, void*);   // 0x0000000141999620
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419D2120(void*);   // 0x00000001419D2120

// 0x00000001419D1E30
void* sub_00000001419D1E30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140335550((void*)936, pArg1);
    void* pLocal2 = *(void**)sub_00000001410E1FA0(pArg3);
    int nLocal3 = *(int*)sub_00000001419D2120(pArg2);
    return sub_0000000141999620(pLocal1, nLocal3, pLocal2);
}
