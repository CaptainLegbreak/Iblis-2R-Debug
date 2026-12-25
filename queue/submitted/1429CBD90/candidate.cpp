// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include <intrin.h>

struct Object_1429BF470;
struct Object_1429CBD90;
struct Object_1429CBD90_1;
struct Object_1429CBD90_2;
struct Object_1429CBD90_2
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1429CBD90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1429CBD90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1429BF470
{
    void* _unk0x00[7];
};

void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
void* sub_00000001429BF470(Object_1429BF470*);   // 0x00000001429BF470
void* sub_00000001429EFFA0(void*);   // 0x00000001429EFFA0
void* sub_00000001429F05B0(void*, int);   // 0x00000001429F05B0
void sub_00000001429F1D30(void*, void*);   // 0x00000001429F1D30
void sub_00000001429F29F0(void*, int);   // 0x00000001429F29F0
void sub_00000001429F2A50(void*, int);   // 0x00000001429F2A50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429CBD90
void sub_00000001429CBD90(Object_1429CBD90* pArg1, Object_1429CBD90_2* pArg2, int nArg3)
{
    (void)(pArg1->n00 == 0 && pArg1->n04 <= 1 && "Nested channel splitting is not supported. Please use separate instances of ImDrawListSplitter." || (_wassert((wchar_t const*)L"_Current == 0 && _Count <= 1 && \"Nested channel splitting is not supported. Please use separate instances of ImDrawListSplitter.\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x54E), 0));
    int nLocal1 = pArg1->n08;
    if (nLocal1 < nArg3)
    {
        void* pLocal2 = &pArg1->n08;
        sub_00000001429F29F0(pLocal2, nArg3);
    }
    pArg1->n04 = nArg3;
    void* pLocal3 = &pArg1->n08;
    memset(sub_00000001429F05B0(pLocal3, 0), 0, 32);
    for (int nLocal4 = 1; nLocal4 < nArg3; ++nLocal4)
    {
        if (nLocal4 >= nLocal1)
        {
            void* pLocal5 = &pArg1->n08;
            void* pLocal6 = sub_00000001429F05B0(pLocal5, nLocal4);
            unsigned char nLocal7;
            unsigned char nLocal8 = nLocal7;
            void* pLocal9 = sub_000000014298B4C0((void*)32, nLocal8, pLocal6);
            void* pLocal10;
            if (pLocal9)
            {
                __stosb((unsigned char*)pLocal9, 0, 32);
                pLocal10 = sub_00000001429EFFA0(pLocal9);
            }
            else
                pLocal10 = nullptr;
        }
        else
        {
            void* pLocal11 = &pArg1->n08;
            void* pLocal12 = sub_00000001429F05B0(pLocal11, nLocal4);
            sub_00000001429F2A50(pLocal12, 0);
            void* pLocal13 = &pArg1->n08;
            void* pLocal14 = &((Object_1429CBD90_1*)sub_00000001429F05B0(pLocal13, nLocal4))->n10;
            sub_000000014298E830(pLocal14, 0);
        }
        void* pLocal15 = &pArg1->n08;
        if (*(int*)sub_00000001429F05B0(pLocal15, nLocal4) == 0)
        {
            Object_1429BF470 tLocal16;
            sub_00000001429BF470(&tLocal16);
            memcpy(&tLocal16, (const void*)(&pArg2->n90), 28);
            void* pLocal17 = &pArg1->n08;
            void* pLocal18 = sub_00000001429F05B0(pLocal17, nLocal4);
            sub_00000001429F1D30(pLocal18, &tLocal16);
        }
    }
}
