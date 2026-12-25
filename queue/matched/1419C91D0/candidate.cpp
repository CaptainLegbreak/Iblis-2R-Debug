// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF74BE8[];   // 0x000000014AF74BE8
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_0000000141565830(void*, void*, void*, void*);   // 0x0000000141565830
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001419C9240(void*);   // 0x00000001419C9240

// 0x00000001419C91D0
void* sub_00000001419C91D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (0)
        sub_00000001403EAB10(&pArg3);
    if (!pArg4)
    {
        sub_00000001419C9240(pArg2);
        return nullptr;
    }
    return sub_0000000141565830(g_000000014AF74BE8, pArg2, pArg4, (void*)1);
}
