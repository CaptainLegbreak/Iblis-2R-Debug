// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001493823B8[];   // 0x00000001493823B8
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void sub_00000001451CCD10(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001451CCD10
void* sub_00000001451D1E30(void*);   // 0x00000001451D1E30
void* sub_0000000145245330(void*);   // 0x0000000145245330
void* sub_0000000145245340(void*);   // 0x0000000145245340

// 0x0000000145237610
void* sub_0000000145237610(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = sub_00000001403BE2C0(pArg8);
    void* pLocal2 = sub_0000000144FF1DA0(pArg7);
    void* pLocal3 = sub_0000000145245340(pArg6);
    void* pLocal4 = sub_0000000145245330(pArg5);
    void* pLocal5 = sub_00000001451D1E30(pArg4);
    void* pLocal6 = sub_0000000144FF1D60(pArg3);
    void* pLocal7 = sub_0000000144FF1D80(pArg2);
    sub_00000001451CCD10(pArg1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    *pArg1 = g_00000001493823B8;
    return pArg1;
}
