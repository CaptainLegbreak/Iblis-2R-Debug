// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A56120)(void*, int, int, void*, int, void*);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144A56030(void*);   // 0x0000000144A56030
void* sub_0000000144A56040(void*);   // 0x0000000144A56040

// 0x0000000144A56120
void sub_0000000144A56120(Fn_144A56120 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = *(void**)sub_0000000144A56030(pArg2);
    Fn_144A56120 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001403BE2C0(pArg7);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg6);
    void* pLocal5 = sub_0000000144A56040(pArg5);
    int nLocal6 = *(int*)sub_0000000140472AD0(pArg4);
    int nLocal7 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal7, nLocal6, pLocal5, nLocal4, pLocal3);
}
