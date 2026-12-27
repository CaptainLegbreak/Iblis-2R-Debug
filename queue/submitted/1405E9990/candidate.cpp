// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405EE3B0;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_14051F820;
struct Object_14051F820_2;
struct D2CoordFStrc;
struct Object_140534B10;
struct Object_1405E97F0_1;
struct Object_1405E9840;
struct Object_1405E9890_1;
struct Object_1405E98E0;
struct Object_1405E9940_1;
struct Object_1405E9990;
struct Object_1405E9990_1;
struct Object_1405E9990_2;
struct Object_1405E9990_3;
struct Object_1405E9990_4;
struct Object_1405E9990
{
    void* _unk0x00[2];
};
struct Object_1405E9990_1
{
    char _unk0x00[0xD40];
    unsigned char nD40;                 // 0xD40
    char _unk0xD41[0x11F];
    unsigned char nE60;                 // 0xE60
};
struct Object_1405E9990_2
{
    double f00;                         // 0x00
};
struct Object_1405E9990_3
{
    float f00;                          // 0x00
};
struct Object_1405E9990_4
{
    float f00;                          // 0x00
};

struct Array_1405EE3B0
{
    Element_1405EE3B0& operator[](unsigned long long);   // 0x00000001405EE3B0
    void* _unk0x00[1];
};
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F820(Object_14051F820*, void*, D2CoordFStrc*, Object_14051F820_2*);   // 0x000000014051F820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float sub_00000001405E97A0(void*, int, void*);   // 0x00000001405E97A0
int sub_00000001405E97F0(void*, int, Object_1405E97F0_1*);   // 0x00000001405E97F0
float sub_00000001405E9840(void*, int, Object_1405E9840*);   // 0x00000001405E9840
int sub_00000001405E9890(void*, int, Object_1405E9890_1*);   // 0x00000001405E9890
float sub_00000001405E98E0(void*, int, Object_1405E98E0*);   // 0x00000001405E98E0
int sub_00000001405E9940(void*, int, Object_1405E9940_1*);   // 0x00000001405E9940

// 0x00000001405E9990
float sub_00000001405E9990(Object_1405E9990_1* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_000000014051D4C0();
    Object_1405E9990 tLocal3;
    void* pLocal2;
    sub_000000014051F820((Object_14051F820*)pLocal1, pArg2, (D2CoordFStrc*)(&pLocal2), (Object_14051F820_2*)(&tLocal3));
    void* pLocal4;
    if (nArg5 == 8)
    {
        pLocal4 = &pArg1->nD40;
    }
    else
    {
        void* pLocal5 = &pArg1->nE60;
        pLocal4 = &((Array_1405EE3B0*)pLocal5)->operator[]((long long)nArg5);
    }
    void* pLocal6 = pLocal4;
    void* pLocal7 = pLocal6;
    Object_1405E9990_2 tLocal8;
    *(void**)&tLocal8.f00 = sub_0000000140388C40((Object_140388C40_1*)pArg3, (Object_140388C40_2*)(&pLocal2));
    float fLocal9 = sub_0000000140508E30((Object_140508E30*)(&tLocal8)) / sub_00000001405E9840(pArg1, nArg4, (Object_1405E9840*)pLocal7);
    if (0.0f > fLocal9 || fLocal9 > 1.0f)
    {
        return -1.0f;
    }
    float fLocal10 = -1.0f;
    switch (sub_00000001405E9890(pArg1, nArg4, (Object_1405E9890_1*)pLocal7))
    {
    case 0:
    {
        fLocal10 = 1.0f - fLocal9;
        break;
    }
    case 1:
    {
        fLocal10 = 1.0f - fLocal9 * fLocal9;
        break;
    }
    case 2:
    {
        fLocal10 = (1.0f - fLocal9) * (1.0f - fLocal9);
    }
    }
    if (*(float*)&*(int*)((char*)&tLocal8 + 0) != 0.0f || *(float*)&*(int*)((char*)&tLocal8 + 4) != 0.0f)
    {
        void* pLocal11 = sub_0000000140534B10((Object_140534B10*)(&tLocal8));
        *(void**)&tLocal8.f00 = pLocal11;
    }
    float fLocal12 = sub_0000000140508DE0((Object_140508DE0*)(&tLocal3), (Object_140508DE0_1*)(&tLocal8));
    float fLocal13 = (1.0f - fLocal12) / (1.0f - sub_00000001405E97A0(pArg1, nArg4, pLocal7));
    if (fLocal13 > 1.0f || 0.0f > fLocal13)
    {
        return -1.0f;
    }
    float fLocal14 = -1.0f;
    switch (sub_00000001405E97F0(pArg1, nArg4, (Object_1405E97F0_1*)pLocal7))
    {
    case 0:
    {
        fLocal14 = 1.0f - fLocal13;
        break;
    }
    case 1:
    {
        fLocal14 = 1.0f - fLocal13 * fLocal13;
        break;
    }
    case 2:
    {
        fLocal14 = (1.0f - fLocal13) * (1.0f - fLocal13);
    }
    }
    float fLocal15 = -1.0f;
    float fLocal16 = sub_00000001405E98E0(pArg1, nArg4, (Object_1405E98E0*)pLocal7);
    switch (sub_00000001405E9940(pArg1, nArg4, (Object_1405E9940_1*)pLocal7))
    {
    case 0:
    {
        fLocal15 = fLocal16 * fLocal10 + (1.0f - fLocal16) * fLocal14;
        break;
    }
    case 1:
    {
        float fLocal17 = 1.0f;
        float fLocal18 = 0.0f;
        float fLocal19 = (1.0f - fLocal16) * 2.0f;
        float fLocal20 = ((Object_1405E9990_3*)sub_00000001404ED230(&fLocal19, &fLocal18, &fLocal17))->f00 * fLocal14;
        float fLocal21 = 1.0f;
        float fLocal22 = 0.0f;
        float fLocal23 = fLocal16 * 2.0f;
        float fLocal24 = ((Object_1405E9990_3*)sub_00000001404ED230(&fLocal23, &fLocal22, &fLocal21))->f00 * fLocal10;
        fLocal15 = ((Object_1405E9990_4*)sub_0000000140547790(&fLocal24, &fLocal20))->f00;
    }
    }
    return fLocal15;
}
