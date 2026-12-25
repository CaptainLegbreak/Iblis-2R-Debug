// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D6E10;
struct Object_1429D6E10_1;
struct Object_1429D6E10_2;
struct Object_1429D6E10_2
{
    void* _unk0x00[2];
};
struct Object_1429D6E10_1
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};
struct Object_1429D6E10
{
    char _unk0x00[0x38];
    Object_1429D6E10_1* p38;                // 0x38
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void sub_00000001429CD0F0(void*, void*, void*, void*, int);   // 0x00000001429CD0F0
void* sub_00000001429D5F30(void*, void*, float);   // 0x00000001429D5F30
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D6E10
void sub_00000001429D6E10(Object_1429D6E10* pArg1, void* pArg2, int nArg3, int nArg4, float fArg5)
{
    float fLocal1 = pArg1->p38->f10 * 1.0f;
    float fLocal2 = fLocal1 * 0.4f * fArg5;
    void* pLocal3;
    void* pLocal4;
    sub_00000001429D5F80(&pLocal4, &pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal3), fLocal1 * 0.5f, fLocal1 * 0.5f * fArg5));
    void* pLocal5;
    sub_000000014087AE00(&pLocal5);
    void* pLocal6;
    sub_000000014087AE00(&pLocal6);
    void* pLocal7;
    sub_000000014087AE00(&pLocal7);
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    void* pLocal17;
    void* pLocal18;
    void* pLocal19;
    switch (nArg4)
    {
    case 2:
    case 3:
        if (nArg4 == 2)
            fLocal2 = -fLocal2;
        pLocal5 = *(void**)sub_00000001429D5F30(&pLocal18, sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.75f), fLocal2);
        pLocal6 = *(void**)sub_00000001429D5F30(&pLocal16, sub_00000001403D4670((Object_1403D4670*)(&pLocal17), -0.866f, -0.75f), fLocal2);
        pLocal7 = *(void**)sub_00000001429D5F30(&pLocal14, sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.866f, -0.75f), fLocal2);
        break;
    case 0:
    case 1:
        if (nArg4 == 0)
            fLocal2 = -fLocal2;
        pLocal5 = *(void**)sub_00000001429D5F30(&pLocal12, sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.75f, 0.0f), fLocal2);
        pLocal6 = *(void**)sub_00000001429D5F30(&pLocal10, sub_00000001403D4670((Object_1403D4670*)(&pLocal11), -0.75f, 0.866f), fLocal2);
        pLocal7 = *(void**)sub_00000001429D5F30(&pLocal8, sub_00000001403D4670((Object_1403D4670*)(&pLocal9), -0.75f, -0.866f), fLocal2);
        break;
    case -1:
    case 4:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xCB9), 0));
    }
    void* pLocal20;
    void* pLocal21 = sub_00000001429D5F80(&pLocal20, &pLocal4, &pLocal7);
    void* pLocal22;
    void* pLocal23 = sub_00000001429D5F80(&pLocal22, &pLocal4, &pLocal6);
    Object_1429D6E10_2 tLocal24;
    void* pLocal25 = sub_00000001429D5F80(&tLocal24, &pLocal4, &pLocal5);
    sub_00000001429CD0F0(pArg1, pLocal25, pLocal23, pLocal21, nArg3);
}
