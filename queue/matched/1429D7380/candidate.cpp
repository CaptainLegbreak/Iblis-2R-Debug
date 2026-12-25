// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429CFB30;
struct Object_1429D7380;
struct Object_1429D7380_1;
struct Object_1429D7380_2;
struct Object_1429D7380_3;
struct Object_1429D7380_3
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x18];
};
struct Object_1429D7380_2
{
    char _unk0x00[0x48];
    Object_1429D7380* p48;                  // 0x48
};
struct Object_1429D7380_1
{
    char _unk0x00[0x8];
    Object_1429D7380_2* p08;                // 0x08
};
struct Object_1429D7380
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1429CFB30
{
    char _unk0x00[0x38];
    Object_1429D7380_1* p38;                // 0x38
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void sub_00000001429CC9D0(void*, void*);   // 0x00000001429CC9D0
void sub_00000001429CCA30(void*);   // 0x00000001429CCA30
void sub_00000001429CFB30(Object_1429CFB30*, void*, void*, void*, void*, void*, int);   // 0x00000001429CFB30
bool sub_00000001429D3740(void*, int, void*, void*, void*, void*);   // 0x00000001429D3740
void* sub_00000001429D5F30(void*, void*, float);   // 0x00000001429D5F30
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80
void* sub_00000001429D60F0(void*, void*);   // 0x00000001429D60F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D7380
void sub_00000001429D7380(Object_1429CFB30* pArg1, void* pArg2, float fArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (nArg4 == -1)
        return;
    (void)(nArg4 > -1 && nArg4 < 9 || (_wassert((wchar_t const*)L"mouse_cursor > ImGuiMouseCursor_None && mouse_cursor < ImGuiMouseCursor_COUNT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xCD7), 0));
    Object_1429D7380* pLocal1 = pArg1->p38->p08->p48;
    void* pLocal2;
    sub_000000014087AE00(&pLocal2);
    void* pLocal3;
    sub_000000014087AE00(&pLocal3);
    Object_1429D7380_3 tLocal4;
    VectorConstructorIterator(&tLocal4, 8, 4, (void(*)(void*))sub_000000014087AE00);
    if (sub_00000001429D3740(pLocal1, nArg4, &pLocal2, &pLocal3, &tLocal4.ap00[0], &tLocal4.ap00[2]))
    {
        sub_00000001429D60F0(&pArg2, &pLocal2);
        void* pLocal5 = pLocal1->p08;
        sub_00000001429CC9D0(pArg1, pLocal5);
        void* pLocal6;
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        void* pLocal10;
        void* pLocal11;
        void* pLocal12;
        void* pLocal13;
        sub_00000001429CFB30(pArg1, pLocal5, sub_00000001429D5F80(&pLocal6, &pArg2, sub_00000001429D5F30(&pLocal7, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 1.0f, 0.0f), fArg3)), sub_00000001429D5F80(&pLocal9, sub_00000001429D5F80(&pLocal10, &pArg2, sub_00000001429D5F30(&pLocal11, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 1.0f, 0.0f), fArg3)), sub_00000001429D5F30(&pLocal13, &pLocal3, fArg3)), &tLocal4.ap00[2], &tLocal4.ap00[3], nArg7);
        void* pLocal14;
        void* pLocal15;
        void* pLocal16;
        void* pLocal17;
        void* pLocal18;
        void* pLocal19;
        void* pLocal20;
        void* pLocal21;
        sub_00000001429CFB30(pArg1, pLocal5, sub_00000001429D5F80(&pLocal14, &pArg2, sub_00000001429D5F30(&pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 2.0f, 0.0f), fArg3)), sub_00000001429D5F80(&pLocal17, sub_00000001429D5F80(&pLocal18, &pArg2, sub_00000001429D5F30(&pLocal19, sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 2.0f, 0.0f), fArg3)), sub_00000001429D5F30(&pLocal21, &pLocal3, fArg3)), &tLocal4.ap00[2], &tLocal4.ap00[3], nArg7);
        void* pLocal22;
        void* pLocal23;
        sub_00000001429CFB30(pArg1, pLocal5, &pArg2, sub_00000001429D5F80(&pLocal22, &pArg2, sub_00000001429D5F30(&pLocal23, &pLocal3, fArg3)), &tLocal4.ap00[2], &tLocal4.ap00[3], nArg6);
        void* pLocal24;
        void* pLocal25;
        sub_00000001429CFB30(pArg1, pLocal5, &pArg2, sub_00000001429D5F80(&pLocal24, &pArg2, sub_00000001429D5F30(&pLocal25, &pLocal3, fArg3)), &tLocal4.ap00[0], &tLocal4.ap00[1], nArg5);
        sub_00000001429CCA30(pArg1);
    }
}
