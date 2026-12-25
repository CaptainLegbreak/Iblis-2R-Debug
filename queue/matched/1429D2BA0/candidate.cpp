// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D2BA0;
struct Object_1429D2BA0_1;
struct Object_1429D2BA0_2;
struct Object_1429D2BA0_3;
struct Object_1429D2BA0_4;
struct Object_1429D2BA0_5;
struct Object_1429D2BA0_6;
struct Object_1429D2BA0_6
{
    char _unk0x00[0x58];
    short n58;                              // 0x58
};
struct Object_1429D2BA0_5
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1429D2BA0_4
{
    char _unk0x00[0x50];
    Object_1429D2BA0_3* p50;                // 0x50
};
struct Object_1429D2BA0_3
{
    char _unk0x00[0x88];
};
struct Object_1429D2BA0_2
{
    char _unk0x00[0x50];
    Object_1429D2BA0_3* p50;                // 0x50
};
struct Object_1429D2BA0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1429D2BA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                                // 0x40
    char _unk0x44[0xC];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    Object_1429D2BA0_3* p68;                // 0x68
    int an70[1];                            // 0x70
};

void sub_000000014299C340(void*);   // 0x000000014299C340
void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320
void* sub_00000001429F0740(void*, int);   // 0x00000001429F0740
void sub_00000001429F16B0(void*);   // 0x00000001429F16B0
void sub_00000001429F1770(void*);   // 0x00000001429F1770
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2BA0
void sub_00000001429D2BA0(Object_1429D2BA0* pArg1)
{
    (void)(!pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert((wchar_t const*)L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x687), 0));
    for (int nLocal1 = 0; nLocal1 < pArg1->n60; ++nLocal1)
    {
        void* pLocal2;
        void* pLocal3;
        if (*(void**)(pLocal3 = &pArg1->n60, sub_00000001429F0740(pLocal3, nLocal1)) && ((Object_1429D2BA0_1*)(pLocal2 = &pArg1->n60, sub_00000001429F0740(pLocal2, nLocal1)))->n0C)
        {
            void* pLocal4 = &pArg1->n60;
            sub_000000014299C340(*(void**)sub_00000001429F0740(pLocal4, nLocal1));
            void* pLocal5 = &pArg1->n60;
            *(void**)sub_00000001429F0740(pLocal5, nLocal1) = nullptr;
        }
    }
    for (int nLocal6 = 0; nLocal6 < pArg1->n40; ++nLocal6)
    {
        void* pLocal7;
        void* pLocal8;
        if ((*(Object_1429D2BA0_2**)(pLocal8 = &pArg1->n40, sub_00000001429C2320(pLocal8, nLocal6)))->p50 >= pArg1->p68 && (*(Object_1429D2BA0_4**)(pLocal7 = &pArg1->n40, sub_00000001429C2320(pLocal7, nLocal6)))->p50 < &pArg1->p68[pArg1->n60])
        {
            void* pLocal9 = &pArg1->n40;
            (*(Object_1429D2BA0_5**)sub_00000001429C2320(pLocal9, nLocal6))->p50 = nullptr;
            void* pLocal10 = &pArg1->n40;
            (*(Object_1429D2BA0_6**)sub_00000001429C2320(pLocal10, nLocal6))->n58 = 0;
        }
    }
    sub_00000001429F1770(&pArg1->n60);
    sub_00000001429F16B0(&pArg1->n50);
    for (int nLocal11 = 0; nLocal11 < 1; ++nLocal11)
    {
        pArg1->an70[nLocal11] = -1;
    }
}
