// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_142967D40;
struct Object_14296CE40_1;
struct Object_14298B320;
struct Object_14299A6C0_1;
struct Object_1429A2340;
struct Object_1429A4480;
struct Object_1429A4B20_1;
struct Object_1429A4D00_1;
struct Object_1429A4F70;
struct Object_1429A5120;
struct Object_142952940;
struct Object_142952940_1;
struct Object_142952940_2;
struct Object_142952940_3;
struct Object_142952940_4;
struct Object_142952940_5;
struct Object_142952940_6;
struct Object_142952940_7;
struct Object_142952940_8;
struct Object_142952940
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1DF];
    void* p2B0;                         // 0x2B0
};
struct Object_142952940_1
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x2DF];
    unsigned char a428[4416];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x3F];
    float f15A8;                        // 0x15A8
    char _unk0x15AC[0x508];
    int n1AB4;                          // 0x1AB4
    char _unk0x1AB8[0x10];
    int n1AC8;                          // 0x1AC8
    char _unk0x1ACC[0x10];
    int n1ADC;                          // 0x1ADC
    char _unk0x1AE0[0x128];
    int n1C08;                          // 0x1C08
    char _unk0x1C0C[0x8];
    int n1C14;                          // 0x1C14
};
struct Object_142952940_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142952940_3
{
    void* p00;                          // 0x00
    double f08;                         // 0x08
};
struct Object_142952940_4
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    char _unk0x40[0x10];
    float f50;                          // 0x50
    char _unk0x54[0x20];
    float f74;                          // 0x74
};
struct Object_142952940_5
{
    void* _unk0x00[2];
};
struct Object_142952940_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142952940_7
{
    Object_142952940_7() = default; Object_142952940_7(int);
    float f00;                          // 0x00
    int _unk0x04;
    float f08;                          // 0x08
    int _unk0x0C;
};
struct Object_142952940_8
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
bool sub_0000000142965DA0(void*, int, int, void*, void*, void*, void*, float, int, void*);   // 0x0000000142965DA0
void* sub_0000000142967CE0(int);   // 0x0000000142967CE0
int sub_0000000142967D40(void*, int, int, Object_142967D40*, void*);   // 0x0000000142967D40
unsigned char sub_000000014296CF70(Object_14296CE40_1*, int, void*, int, void*, void*, void*, void*);   // 0x000000014296CF70
void* sub_000000014296F530(char*);   // 0x000000014296F530
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298B320(Object_14298B320*);   // 0x000000014298B320
void* sub_000000014298C300();   // 0x000000014298C300
bool sub_000000014298CE60(int);   // 0x000000014298CE60
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142996520();   // 0x0000000142996520
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A2340(Object_1429A2340*);   // 0x00000001429A2340
void sub_00000001429A42E0(int, void*);   // 0x00000001429A42E0
void sub_00000001429A4480(int, Object_1429A4480*);   // 0x00000001429A4480
void sub_00000001429A4790(int);   // 0x00000001429A4790
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
bool sub_00000001429A4D00(Object_1429A4D00_1*, int);   // 0x00000001429A4D00
bool sub_00000001429A4F70(Object_1429A4F70*, int);   // 0x00000001429A4F70
void sub_00000001429A5120(Object_1429A5120*);   // 0x00000001429A5120
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
extern "C" int strcmp(const char*, const char*);

// 0x0000000142952940
unsigned char sub_0000000142952940(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, float fArg7)
{
    Object_142952940* pLocal1 = (Object_142952940*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return 0;
    }
    Object_142952940_1* pLocal2 = (Object_142952940_1*)GImGui_00000001434F0E50;
    Object_142952940_4* pLocal3 = (Object_142952940_4*)(&pLocal2->n1568);
    int nLocal4 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    float fLocal5 = sub_0000000142996520();
    Object_142952940_2 tLocal6;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal6), pArg1, 0, 1, -1.0f);
    void* pLocal8;
    void* pLocal9;
    Object_142952940_3 tLocal7;
    sub_000000014298B1B0(&tLocal7, &pLocal1->nD0, sub_000000014295E650(&pLocal8, (Object_14295E650*)(&pLocal1->nD0), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), fLocal5, tLocal6.f04 + pLocal3->f3C * 2.0f)));
    Object_142952940_5 tLocal10;
    void* pLocal11;
    void* pLocal12;
    sub_000000014298B1B0(&tLocal10, &tLocal7, sub_000000014295E650(&pLocal11, (Object_14295E650*)(&tLocal7.f08), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), tLocal6.f00 > 0.0f ? pLocal3->f50 + tLocal6.f00 : 0.0f, 0.0f)));
    sub_00000001429A4AE0(&tLocal10, pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal10), nLocal4, (Object_1429A4B20_1*)(&tLocal7)))
    {
        return 0;
    }
    if (!pArg6)
    {
        pArg6 = ((Object_142952940_6*)sub_0000000142967CE0(nArg2))->p08;
    }
    else
    {
        if (nArg2 == 4 && strcmp((const char*)pArg6, "%d"))
        {
            pArg6 = sub_000000014296F530((char*)pArg6);
        }
    }
    unsigned char nLocal13 = (unsigned char)sub_00000001429A4D00((Object_1429A4D00_1*)(&tLocal7), nLocal4);
    unsigned char nLocal14 = (unsigned char)sub_000000014298CE60(nLocal4);
    unsigned char nLocal15 = 0;
    if (!nLocal14)
    {
        unsigned char nLocal16 = (unsigned char)sub_00000001429A4F70((Object_1429A4F70*)pLocal1, nLocal4);
        unsigned char nLocal17 = nLocal13 && pLocal2->a428[0] ? true : false;
        if (nLocal16 || nLocal17 || pLocal2->n1C08 == nLocal4 || pLocal2->n1C14 == nLocal4)
        {
            sub_00000001429A42E0(nLocal4, pLocal1);
            sub_00000001429A4480(nLocal4, (Object_1429A4480*)pLocal1);
            sub_00000001429A2340((Object_1429A2340*)pLocal1);
            pLocal2->n1ADC |= 3;
            if (nLocal16 || (nLocal17 && pLocal2->n148) || pLocal2->n1C14 == nLocal4)
            {
                nLocal15 = 1;
                sub_00000001429A5120((Object_1429A5120*)pLocal1);
            }
        }
    }
    if (nLocal14 || nLocal15)
    {
        return sub_000000014296CF70((Object_14296CE40_1*)(&tLocal7), nLocal4, pArg1, nArg2, pArg3, pArg6, 0, 0);
    }
    int nLocal18 = sub_0000000142996220(pLocal2->n1AC8 == nLocal4 ? 9 : (pLocal2->n1AB4 == nLocal4 ? 8 : 7), 1.0f);
    sub_00000001429A9200(&tLocal7, nLocal4, 1);
    sub_00000001429A8E40(tLocal7.p00, *(void**)&tLocal7.f08, nLocal18, 1, pLocal2->f15A8);
    Object_142952940_7 tLocal19;
    sub_000000014298B320((Object_14298B320*)(&tLocal19));
    unsigned char nLocal20 = (unsigned char)sub_0000000142965DA0(&tLocal7, nLocal4, nArg2, pArg3, pArg4, pArg5, pArg6, fArg7, 0, &tLocal19);
    if (nLocal20)
    {
        sub_00000001429A4790(nLocal4);
    }
    if (tLocal19.f08 > tLocal19.f00)
    {
        void* pLocal21 = pLocal1->p2B0;
        float fLocal22 = pLocal3->f74;
        int nLocal23 = sub_0000000142996220(pLocal2->n1AC8 == nLocal4 ? 20 : 19, 1.0f);
        sub_00000001429CCD20(pLocal21, &tLocal19, &tLocal19.f08, nLocal23, fLocal22, 15);
    }
    char aLocal25[64];
    void* pLocal24 = &aLocal25[sub_0000000142967D40(aLocal25, 64, nArg2, (Object_142967D40*)pArg3, pArg6)];
    void* pLocal26;
    sub_00000001429A8370(&tLocal7, &tLocal7.f08, (long long)aLocal25, pLocal24, 0, sub_00000001403D4670((Object_1403D4670*)(&pLocal26), 0.5f, 0.5f), 0);
    if (tLocal6.f00 > 0.0f)
    {
        void* pLocal27;
        sub_00000001429A8090(((Object_142952940_8*)sub_00000001403D4670((Object_1403D4670*)(&pLocal27), *(float*)&*(int*)((char*)&tLocal7 + 8) + pLocal3->f50, *(float*)&*(int*)((char*)&tLocal7 + 4) + pLocal3->f3C))->p00, (long long)pArg1, 0, 1);
    }
    do
    {
    } while (false);
    return (unsigned char)nLocal20;
}
