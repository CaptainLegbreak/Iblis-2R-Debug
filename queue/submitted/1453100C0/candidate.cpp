// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1453100C0)(void*, void*, void*, int);

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_000000014530FEA0(void*);   // 0x000000014530FEA0
void* sub_000000014530FEB0(void*);   // 0x000000014530FEB0
void* sub_000000014530FEC0(void*);   // 0x000000014530FEC0

// 0x00000001453100C0
void sub_00000001453100C0(Fn_1453100C0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_000000014530FEB0(pArg2);
    Fn_1453100C0 pLocal2 = pArg1;
    int nLocal3 = *sub_0000000140352C80(pArg5);
    void* pLocal4 = *(void**)sub_000000014530FEA0(pArg4);
    void* pLocal5 = *(void**)sub_000000014530FEC0(pArg3);
    pLocal2(pLocal1, pLocal5, pLocal4, nLocal3);
}
