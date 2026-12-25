// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429D52F0;
struct Object_1429D52F0_1;
struct Object_1429D52F0_2;
struct Object_1429D52F0_3;
struct Object_1429D52F0_3
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1429D52F0_2
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x20];
};
struct Object_1429D52F0_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1429D52F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    Object_1429D52F0_3* p38;                // 0x38
    char _unk0x40[0x1A];
    short n5A;                              // 0x5A
    char _unk0x5C[0x2];
    unsigned char n5E;                      // 0x5E
    char _unk0x5F[0x11];
    unsigned char an70[1];                  // 0x70
};

void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0
void sub_00000001429C6740(void*);   // 0x00000001429C6740
void sub_00000001429C6860(void*);   // 0x00000001429C6860
void* sub_00000001429D3B90(void*, unsigned short);   // 0x00000001429D3B90
void* sub_00000001429D3C10(void*, unsigned short);   // 0x00000001429D3C10
void sub_00000001429D5860(void*, int);   // 0x00000001429D5860
void sub_00000001429D5CC0(void*, unsigned short, unsigned char);   // 0x00000001429D5CC0
int sub_00000001429E72D0(int, int);   // 0x00000001429E72D0
void* sub_00000001429F0550(void*, int);   // 0x00000001429F0550
void* sub_00000001429F07B0(void*, int);   // 0x00000001429F07B0
void* sub_00000001429F1450(void*);   // 0x00000001429F1450
void sub_00000001429F2BD0(void*, int);   // 0x00000001429F2BD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D52F0
void sub_00000001429D52F0(Object_1429D52F0* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 != pArg1->n28; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n28;
        nLocal1 = sub_00000001429E72D0(nLocal1, *(int*)sub_00000001429F07B0(pLocal3, nLocal2) & 0x7FFFFFFF);
    }
    (void)(pArg1->n28 < 0xFFFF || (_wassert((wchar_t const*)L"Glyphs.Size < 0xFFFF", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xA7F), 0));
    sub_00000001429C6860(&pArg1->n00);
    sub_00000001429C6740(&pArg1->n18);
    pArg1->n5E = 0;
    memset(pArg1->an70, 0, 2);
    sub_00000001429D5860(pArg1, nLocal1 + 1);
    for (int nLocal4 = 0; nLocal4 < pArg1->n28; ++nLocal4)
    {
        void* pLocal5 = &pArg1->n28;
        int nLocal6 = *(int*)sub_00000001429F07B0(pLocal5, nLocal4) & 0x7FFFFFFF;
        void* pLocal7 = &pArg1->n28;
        float fLocal8 = ((Object_1429D52F0_1*)sub_00000001429F07B0(pLocal7, nLocal4))->f04;
        Object_1429D52F0* pLocal9 = pArg1;
        *(float*)sub_00000001429F0550(pLocal9, nLocal6) = fLocal8;
        void* pLocal10 = &pArg1->n18;
        *(short*)sub_000000014298B4E0(pLocal10, nLocal6) = (short)nLocal4;
        int nLocal11 = nLocal6 / 0x1000;
        pArg1->an70[nLocal11 >> 3] |= 1 << (nLocal11 & 7);
    }
    if (sub_00000001429D3B90(pArg1, 32))
    {
        if ((*(int*)sub_00000001429F1450(&pArg1->n28) & 0x7FFFFFFF) != 9)
        {
            void* pLocal12 = &pArg1->n28;
            sub_00000001429F2BD0(pLocal12, pArg1->n28 + 1);
        }
        Object_1429D52F0_2* pLocal13 = (Object_1429D52F0_2*)sub_00000001429F1450(&pArg1->n28);
        *pLocal13 = *(Object_1429D52F0_2*)sub_00000001429D3B90(pArg1, 32);
        pLocal13->n00 = pLocal13->n00 & 0x80000000 | 9;
        pLocal13->f04 *= 4.0f;
        float fLocal14 = pLocal13->f04;
        Object_1429D52F0* pLocal15 = pArg1;
        *(float*)sub_00000001429F0550(pLocal15, pLocal13->n00 & 0x7FFFFFFF) = fLocal14;
        short nLocal16 = (short)(pArg1->n28 - 1);
        void* pLocal17 = &pArg1->n18;
        *(short*)sub_000000014298B4E0(pLocal17, pLocal13->n00 & 0x7FFFFFFF) = nLocal16;
    }
    sub_00000001429D5CC0(pArg1, 32, 0);
    sub_00000001429D5CC0(pArg1, 9, 0);
    pArg1->p38 = (Object_1429D52F0_3*)sub_00000001429D3C10(pArg1, pArg1->n5A);
    pArg1->f10 = pArg1->p38 ? pArg1->p38->f04 : 0.0f;
    for (int nLocal18 = 0; nLocal18 < nLocal1 + 1; ++nLocal18)
    {
        Object_1429D52F0* pLocal19;
        if (0.0f > *(float*)(pLocal19 = pArg1, sub_00000001429F0550(pLocal19, nLocal18)))
        {
            float fLocal20 = pArg1->f10;
            Object_1429D52F0* pLocal21 = pArg1;
            *(float*)sub_00000001429F0550(pLocal21, nLocal18) = fLocal20;
        }
    }
}
