// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014117FBF0(void*, unsigned char, void*, void*);   // 0x000000014117FBF0
void* sub_0000000141265280(void*);   // 0x0000000141265280

// 0x000000014117FB80
void* sub_000000014117FB80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000141265280(pArg3);
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    sub_000000014117FBF0(pLocal1, nLocal4, pLocal2, &pArg2);
    return pArg1;
}
