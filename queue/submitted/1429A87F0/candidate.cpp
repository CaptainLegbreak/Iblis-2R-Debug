// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A95C0_1;
struct Object_1429D3B90;
struct Object_1429D3C80;
struct Object_1429D3C80_3;
struct Object_1429D3C80_4;
struct Object_1429D4340_1;
struct Object_1429A87F0;
struct Object_1429A87F0_1;
struct Object_1429A87F0_2;
struct Object_1429A87F0_3;
struct Object_1429A87F0_4;
struct Object_1429A87F0_5;
struct Object_1429A87F0_6;
struct Object_1429A87F0_7;
struct Object_1429A87F0_8;
struct Object_1429A87F0_9;
struct Object_1429A87F0_10;
struct Object_1429A87F0
{
    void* p00;                          // 0x00
};
struct Object_1429A87F0_1
{
    void* p00;                          // 0x00
};
struct Object_1429A87F0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A87F0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A87F0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    float f10;                          // 0x10
};
struct Object_1429A87F0_5
{
    char _unk0x00[0x38];
    Object_1429A87F0_4* p38;            // 0x38
};
struct Object_1429A87F0_6
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
    char _unk0x18[0x44];
    unsigned short n5C;                 // 0x5C
};
struct Object_1429A87F0_7
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
};
struct Object_1429A87F0_8
{
    float f00;                          // 0x00
};
struct Object_1429A87F0_9
{
    void* p00;                          // 0x00
};
struct Object_1429A87F0_10
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
bool sub_000000014299F070(char);   // 0x000000014299F070
int sub_000000014299F840(void*, void*);   // 0x000000014299F840
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429A8470(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001429A8470
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530
void sub_00000001429A95C0(Object_1429A95C0_1*, long long, long long);   // 0x00000001429A95C0
void* sub_00000001429D3B90(Object_1429D3B90*, unsigned short);   // 0x00000001429D3B90
void* sub_00000001429D3C80(Object_1429D3C80*, Object_1429D3C80_4*, float, float, float, void*, void*, Object_1429D3C80_3*);   // 0x00000001429D3C80
void sub_00000001429D4340(Object_1429D4340_1*, void*, float, void*, int, unsigned short);   // 0x00000001429D4340

// 0x00000001429A87F0
void sub_00000001429A87F0(Object_1429A87F0_5* pArg1, Object_1429A87F0_3* pArg2, Object_1429A87F0_2* pArg3, float fArg4, float fArg5, void* pArg6, void* pArg7, Object_1429A87F0* pArg8)
{
    Object_1429A87F0_10* pLocal1 = (Object_1429A87F0_10*)GImGui_00000001434F0E50;
    if (!pArg7)
    {
        pArg7 = sub_00000001429A9530((char*)pArg6, 0);
    }
    void* pLocal3;
    if (pArg8)
    {
        void* pLocal2 = pArg8->p00;
        pLocal3 = &pLocal2;
    }
    else
    {
        void* pLocal4;
        pLocal3 = sub_000000014299A6C0(&pLocal4, pArg6, pArg7, 0, 0.0f);
    }
    Object_1429A87F0_1* pLocal5 = (Object_1429A87F0_1*)pLocal3;
    double fLocal6;
    *(void**)&fLocal6 = pLocal5->p00;
    if (*(float*)&*(int*)((char*)&fLocal6 + 0) > pArg3->f00 - pArg2->f00)
    {
        Object_1429A87F0_6* pLocal7 = (Object_1429A87F0_6*)pArg1->p38->p08;
        float fLocal8 = pArg1->p38->f10;
        unsigned long long nLocal9 = 0;
        unsigned short nLocal10 = pLocal7->n5C;
        int nLocal11 = 1;
        if (nLocal10 == 0xFFFF)
        {
            nLocal10 = 46;
            nLocal11 = 3;
        }
        Object_1429A87F0_7* pLocal12 = (Object_1429A87F0_7*)sub_00000001429D3B90((Object_1429D3B90*)pLocal7, nLocal10);
        float fLocal13 = pLocal12->f10;
        float fLocal14 = fLocal13;
        if (nLocal11 > 1)
        {
            float fLocal15 = 1.0f * (pArg1->p38->f10 / pLocal7->f14);
            fLocal13 = pLocal12->f10 - pLocal12->f08 + fLocal15;
            fLocal14 = fLocal13 * (float)nLocal11 - fLocal15;
        }
        float fLocal16 = sub_00000001429A04D0(sub_00000001429A04D0(pArg3->f00, fArg5) - fLocal14 - pArg2->f00, 1.0f);
        void* pLocal18;
        float fLocal17 = ((Object_1429A87F0_8*)sub_00000001429D3C80((Object_1429D3C80*)pLocal7, (Object_1429D3C80_4*)(&pLocal18), fLocal8, fLocal16, 0.0f, pArg6, pArg7, (Object_1429D3C80_3*)(&nLocal9)))->f00;
        if (pArg6 == (void*)nLocal9 && (void*)nLocal9 < pArg7)
        {
            nLocal9 = (unsigned long long)(&((char*)pArg6)[sub_000000014299F840(pArg6, pArg7)]);
            void* pLocal19;
            fLocal17 = ((Object_1429A87F0_8*)sub_00000001429D3C80((Object_1429D3C80*)pLocal7, (Object_1429D3C80_4*)(&pLocal19), fLocal8, 3.402823466e+38f, 0.0f, pArg6, (void*)nLocal9, 0))->f00;
        }
        while ((void*)nLocal9 > pArg6 && sub_000000014299F070((char)((unsigned char*)((void*)nLocal9))[-1]))
        {
            --nLocal9;
            void* pLocal20;
            fLocal17 -= ((Object_1429A87F0_8*)sub_00000001429D3C80((Object_1429D3C80*)pLocal7, (Object_1429D3C80_4*)(&pLocal20), fLocal8, 3.402823466e+38f, 0.0f, (void*)nLocal9, (void*)(nLocal9 + 1), 0))->f00;
        }
        void* pLocal22;
        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 0.0f);
        void* pLocal23 = (void*)nLocal9;
        void* pLocal25;
        void* pLocal24 = sub_00000001403D4670((Object_1403D4670*)(&pLocal25), fArg4, pArg3->f04);
        sub_00000001429A8470(pArg1, pArg2, pLocal24, pArg6, pLocal23, &fLocal6, pLocal21, 0);
        float fLocal26 = pArg2->f00 + fLocal17;
        if (fArg5 >= fLocal26 + fLocal14)
        {
            int nLocal27 = 0;
            for (; nLocal27 < nLocal11; ++nLocal27)
            {
                int nLocal28 = sub_0000000142996220(0, 1.0f);
                void* pLocal30;
                void* pLocal29 = ((Object_1429A87F0_9*)sub_00000001403D4670((Object_1403D4670*)(&pLocal30), fLocal26, pArg2->f04))->p00;
                sub_00000001429D4340((Object_1429D4340_1*)pLocal7, pArg1, fLocal8, pLocal29, nLocal28, nLocal10);
                fLocal26 += fLocal13;
            }
        }
    }
    else
    {
        void* pLocal32;
        void* pLocal31 = sub_00000001403D4670((Object_1403D4670*)(&pLocal32), 0.0f, 0.0f);
        void* pLocal34;
        void* pLocal33 = sub_00000001403D4670((Object_1403D4670*)(&pLocal34), fArg4, pArg3->f04);
        sub_00000001429A8470(pArg1, pArg2, pLocal33, pArg6, pArg7, &fLocal6, pLocal31, 0);
    }
    if (pLocal1->n3048)
    {
        sub_00000001429A95C0((Object_1429A95C0_1*)pArg2, (long long)pArg6, (long long)pArg7);
    }
}
