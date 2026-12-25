// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406EFB80(void*);   // 0x00000001406EFB80
void* sub_0000000141082B10(void*, unsigned char, void*, void*);   // 0x0000000141082B10
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014108BC90(void*);   // 0x000000014108BC90

// 0x00000001410824B0
void* sub_00000001410824B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014108BC90(pArg3);
    void* pLocal2 = sub_00000001406EFB80(pArg2);
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    sub_0000000141082B10(pArg1, nLocal5, pLocal2, pLocal1);
    return pArg1;
}
