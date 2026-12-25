// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D3610;
struct Object_1429D3610_1;
struct Object_1429D3610_2;
struct Object_1429F0BD0;
struct Object_1429D3610_2
{
    char _unk0x00[0x8];
};
struct Object_1429D3610_1
{
    char _unk0x00[0x8];
};
struct Object_1429D3610
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
};
struct Object_1429F0BD0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_00000001429F0BD0(Object_1429F0BD0*);   // 0x00000001429F0BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D3610
void sub_00000001429D3610(Object_1429D3610* pArg1, Object_1429F0BD0* pArg2, Object_1429D3610_1* pArg3, Object_1429D3610_2* pArg4)
{
    (void)(pArg1->n28 > 0 && pArg1->n2C > 0 || (_wassert((wchar_t const*)L"TexWidth > 0 && TexHeight > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x77C), 0));
    (void)(sub_00000001429F0BD0(pArg2) || (_wassert((wchar_t const*)L"rect->IsPacked()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x77D), 0));
    void* pLocal1;
    *pArg3 = *(Object_1429D3610_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), (float)pArg2->n04 * pArg1->f30, (float)pArg2->n06 * pArg1->f34);
    void* pLocal2;
    *pArg4 = *(Object_1429D3610_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), (float)(pArg2->n04 + pArg2->n00) * pArg1->f30, (float)(pArg2->n06 + pArg2->n02) * pArg1->f34);
}
