// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140387B00(void*, void*);   // 0x0000000140387B00
void* sub_0000000140388960(void*);   // 0x0000000140388960
void* sub_0000000140388B20(void*);   // 0x0000000140388B20
int sub_000000014038A840(void*, unsigned char);   // 0x000000014038A840

// 0x00000001403824F0
void* sub_00000001403824F0(void** pArg1, unsigned char* pArg2, unsigned char* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140388B20(&pArg4), ++pArg2)
    {
        unsigned char nLocal1 = sub_000000014038A840(&pArg5, *pArg2);
        sub_0000000140387B00(sub_0000000140388960(&pArg4), &nLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
