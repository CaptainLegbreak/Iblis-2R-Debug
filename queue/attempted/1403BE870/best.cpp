// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_0000000140394AC0(void*, void*, void*);   // 0x0000000140394AC0

// 0x00000001403BE870
void* sub_00000001403BE870(void* pArg1, void* pArg2)
{
    sub_00000001403397F0(pArg1, pArg2);
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    sub_0000000140394AC0(pArg1, pLocal2, pLocal1);
    return pArg1;
}
