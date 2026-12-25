// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140352D00(void*, void*, void*);   // 0x0000000140352D00
void* sub_0000000140355450(void*, void*, void*, void*, void*);   // 0x0000000140355450
void* sub_0000000140362530(void*);   // 0x0000000140362530
void* sub_0000000140362C60(void*);   // 0x0000000140362C60

// 0x0000000140355700
void* sub_0000000140355700(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140355450(pArg1, pArg3, pArg4, pArg5, pArg6);
    void* pLocal1 = sub_0000000140362C60(pArg2);
    void* pLocal2 = sub_0000000140362530(pArg2);
    sub_0000000140352D00(pArg1, pLocal2, pLocal1);
    return pArg1;
}
