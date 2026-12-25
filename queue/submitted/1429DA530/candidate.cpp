// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14087AE00;
struct Object_1429D3610;
struct Object_1429D3610_1;
struct Object_1429D3610_2;
struct Object_1429D3C10;
struct Object_1429D52F0;
struct Object_1429D5910;
struct Object_1429E7310;
struct Object_1429F0BD0;
struct Object_1429DA530;
struct Object_1429DA530_1;
struct Object_1429DA530_2;
struct Object_1429DA530_3;
struct Object_1429DA530_4;
struct Object_1429DA530_5;
struct Object_1429DA530_6;
struct Object_1429DA530_7;
struct Object_1429DA530
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0xC];
    int n50;                            // 0x50
};
struct Object_1429DA530_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    Object_1429DA530_2* p18;            // 0x18
};
struct Object_1429DA530_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1429DA530_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429DA530_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429DA530_5
{
    char _unk0x00[0x5E];
    unsigned char n5E;                  // 0x5E
};
struct Object_1429DA530_6
{
    Object_1429DA530_5* p00;            // 0x00
};
struct Object_1429DA530_7
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};

void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320
void sub_00000001429D3610(Object_1429D3610*, Object_1429F0BD0*, Object_1429D3610_1*, Object_1429D3610_2*);   // 0x00000001429D3610
void* sub_00000001429D3C10(Object_1429D3C10*, unsigned short);   // 0x00000001429D3C10
void sub_00000001429D52F0(Object_1429D52F0*);   // 0x00000001429D52F0
void sub_00000001429D5910(Object_1429D5910*, unsigned short, float, float, float, float, float, float, float, float, float);   // 0x00000001429D5910
void sub_00000001429E7310(Object_1429E7310*);   // 0x00000001429E7310
void* sub_00000001429F0610(void*, int);   // 0x00000001429F0610
int sub_00000001429F2E70(void*);   // 0x00000001429F2E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DA530
void sub_00000001429DA530(Object_1429DA530* pArg1)
{
    sub_00000001429E7310((Object_1429E7310*)pArg1);
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n50; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n50;
        Object_1429DA530_1* pLocal3 = (Object_1429DA530_1*)sub_00000001429F0610(pLocal2, nLocal1);
        if (!pLocal3->p18 || !pLocal3->n08)
        {
            continue;
        }
        pLocal3->p18->p48 == pArg1 || (_wassert(L"r.Font->ContainerAtlas == atlas", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x931), 0);
        Object_1429DA530_3 tLocal4;
        sub_000000014087AE00((Object_14087AE00*)(&tLocal4));
        Object_1429DA530_4 tLocal5;
        sub_000000014087AE00((Object_14087AE00*)(&tLocal5));
        sub_00000001429D3610((Object_1429D3610*)pArg1, (Object_1429F0BD0*)pLocal3, (Object_1429D3610_1*)(&tLocal4), (Object_1429D3610_2*)(&tLocal5));
        void* pLocal6 = pLocal3->p18;
        sub_00000001429D5910((Object_1429D5910*)pLocal6, *(unsigned short*)((char*)pLocal3 + 8), pLocal3->f10, pLocal3->f14, pLocal3->f10 + (float)pLocal3->n00, pLocal3->f14 + (float)pLocal3->n02, tLocal4.f00, tLocal4.f04, tLocal5.f00, tLocal5.f04, pLocal3->f0C);
    }
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n40; ++nLocal7)
    {
        void* pLocal8 = &pArg1->n40;
        if (((Object_1429DA530_6*)sub_00000001429C2320(pLocal8, nLocal7))->p00->n5E)
        {
            void* pLocal9 = &pArg1->n40;
            sub_00000001429D52F0((Object_1429D52F0*)((Object_1429DA530_6*)sub_00000001429C2320(pLocal9, nLocal7))->p00);
        }
    }
    int nLocal10 = 0;
    for (; nLocal10 < sub_00000001429F2E70(&pArg1->n40); ++nLocal10)
    {
        void* pLocal11 = &pArg1->n40;
        Object_1429DA530_7* pLocal12 = (Object_1429DA530_7*)((Object_1429DA530_6*)sub_00000001429C2320(pLocal11, nLocal10))->p00;
        if (pLocal12->n5C != 0xFFFF)
        {
            continue;
        }
        unsigned short aLocal14[] = { 0x2026, 133 };
        int nLocal13 = 0;
        for (; nLocal13 < 2; ++nLocal13)
        {
            if (sub_00000001429D3C10((Object_1429D3C10*)pLocal12, aLocal14[nLocal13]))
            {
                pLocal12->n5C = aLocal14[nLocal13];
                break;
            }
        }
    }
}
