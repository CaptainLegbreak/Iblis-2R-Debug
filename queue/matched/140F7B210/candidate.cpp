// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B6810(void*);   // 0x00000001404B6810

// 0x0000000140F7B210
unsigned char sub_0000000140F7B210(void* pArg1, void** pArg2)
{
    return (unsigned char)(sub_00000001404B6780(pArg1) ? *(void**)sub_00000001404B6810(pArg1) != *pArg2 ? 1 : 0 : 1);
}
