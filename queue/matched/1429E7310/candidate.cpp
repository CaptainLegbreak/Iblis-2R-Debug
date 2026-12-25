// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429E7310;
struct Object_1429E7310_1;
struct Object_1429F0BD0;
struct Object_1429E7310_1
{
    char _unk0x00[0x8];
};
struct Object_1429E7310
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    unsigned char* p18;                     // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    float f30;                              // 0x30
    float f34;                              // 0x34
    Object_1429E7310_1 t38;                 // 0x38
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    int an70[1];                            // 0x70
};
struct Object_1429F0BD0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};

extern char g_00000001478C0E10[];   // 0x00000001478C0E10
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001429F0610(void*, int);   // 0x00000001429F0610
bool sub_00000001429F0BD0(Object_1429F0BD0*);   // 0x00000001429F0BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E7310
void sub_00000001429E7310(Object_1429E7310* pArg1)
{
    (void)(pArg1->an70[0] >= 0 || (_wassert((wchar_t const*)L"atlas->CustomRectIds[0] >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x909), 0));
    (void)(pArg1->p18 || (_wassert((wchar_t const*)L"atlas->TexPixelsAlpha8 != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x90A), 0));
    void* pLocal1 = &pArg1->n50;
    Object_1429F0BD0* pLocal2 = (Object_1429F0BD0*)sub_00000001429F0610(pLocal1, pArg1->an70[0]);
    (void)(sub_00000001429F0BD0(pLocal2) || (_wassert((wchar_t const*)L"r.IsPacked()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x90C), 0));
    int nLocal3 = pArg1->n28;
    if (!(pArg1->n04 & 2))
    {
        (void)(pLocal2->n00 == 217 && pLocal2->n02 == 27 || (_wassert((wchar_t const*)L"r.Width == FONT_ATLAS_DEFAULT_TEX_DATA_W_HALF * 2 + 1 && r.Height == FONT_ATLAS_DEFAULT_TEX_DATA_H", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x912), 0));
        int nLocal4 = 0;
        for (int nLocal5 = 0; nLocal4 < 27; ++nLocal4)
        {
            for (int nLocal6 = 0; nLocal6 < 108; ++nLocal6, ++nLocal5)
            {
                int nLocal7 = pLocal2->n04 + nLocal6 + (pLocal2->n06 + nLocal4) * nLocal3;
                int nLocal8 = nLocal7 + 109;
                pArg1->p18[nLocal7] = (unsigned char)(g_00000001478C0E10[nLocal5] == 46 ? 255 : 0);
                pArg1->p18[nLocal8] = (unsigned char)(g_00000001478C0E10[nLocal5] == 88 ? 255 : 0);
            }
        }
    }
    else
    {
        (void)(pLocal2->n00 == 2 && pLocal2->n02 == 2 || (_wassert((wchar_t const*)L"r.Width == 2 && r.Height == 2", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x91E), 0));
        int nLocal9 = pLocal2->n04 + pLocal2->n06 * nLocal3;
        pArg1->p18[nLocal9 + nLocal3 + 1] = 255;
        pArg1->p18[nLocal9 + nLocal3] = 255;
        pArg1->p18[nLocal9 + 1] = 255;
        pArg1->p18[nLocal9] = 255;
    }
    void* pLocal10;
    pArg1->t38 = *(Object_1429E7310_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), ((float)pLocal2->n04 + 0.5f) * pArg1->f30, ((float)pLocal2->n06 + 0.5f) * pArg1->f34);
}
