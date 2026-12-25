// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D5B50;
struct Object_1429D5B50
{
    char _unk0x00[0x8];
    float* p08;                             // 0x08
    char _unk0x10[0x8];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    unsigned short* p20;                    // 0x20
};

void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0
void sub_00000001429D5860(void*, int);   // 0x00000001429D5860
void* sub_00000001429F0550(void*, int);   // 0x00000001429F0550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D5B50
void sub_00000001429D5B50(Object_1429D5B50* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned char nArg4)
{
    (void)((int)pArg1->n18 > 0 || (_wassert((wchar_t const*)L"IndexLookup.Size > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xAE8), 0));
    unsigned int nLocal1 = pArg1->n18;
    if (nArg2 < nLocal1 && pArg1->p20[(unsigned long long)(unsigned int)nArg2] == 0xFFFF && !nArg4)
        return;
    if (nArg3 >= nLocal1 && nArg2 >= nLocal1)
        return;
    sub_00000001429D5860(pArg1, nArg2 + 1);
    unsigned short nLocal2;
    if (nArg3 < nLocal1)
        nLocal2 = pArg1->p20[(unsigned long long)(unsigned int)nArg3];
    else
        nLocal2 = 0xFFFF;
    void* pLocal3 = &pArg1->n18;
    *(unsigned short*)sub_000000014298B4E0(pLocal3, nArg2) = nLocal2;
    float fLocal4;
    if (nArg3 < nLocal1)
        fLocal4 = pArg1->p08[(unsigned long long)(unsigned int)nArg3];
    else
        fLocal4 = 1.0f;
    Object_1429D5B50* pLocal5 = pArg1;
    *(float*)sub_00000001429F0550(pLocal5, nArg2) = fLocal4;
}
