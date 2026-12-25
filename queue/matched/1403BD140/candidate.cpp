// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403BD140
void* sub_00000001403BD140(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    return sub_00000001403C48E0(pArg1, pLocal2, pLocal1);
}
