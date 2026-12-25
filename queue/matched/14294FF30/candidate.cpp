// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14298C010;
struct Object_14298C010_1;
struct Object_14299A6C0_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_14294FF30;
struct Object_14294FF30_1;
struct Object_14294FF30_2;
struct Object_14294FF30_3;
struct Object_14294FF30_4;
struct Object_14294FF30_5;
struct Object_14294FF30_6;
struct Object_14294FF30_7;
struct Object_14294FF30
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x1D8];
    void* p2B0;                         // 0x2B0
};
struct Object_14294FF30_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x3BF];
    float f1928;                        // 0x1928
};
struct Object_14294FF30_2
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
    float f50;                          // 0x50
};
struct Object_14294FF30_3
{
    void* p00;                          // 0x00
};
struct Object_14294FF30_4
{
    Object_14294FF30_4() = default; Object_14294FF30_4(int);
    double f00;                         // 0x00
    double f08;                         // 0x08
};
struct Object_14294FF30_5
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_14294FF30_6
{
    long long _unk0x00[4];
};
struct Object_14294FF30_7
{
    float f00;                          // 0x00
    int _unk0x04;
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295EA90(float);   // 0x000000014295EA90
float sub_000000014296F290(float, float, float);   // 0x000000014296F290
float sub_000000014296F310(float, float, float);   // 0x000000014296F310
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_000000014298C010(Object_14298C010*, Object_14298C010_1*);   // 0x000000014298C010
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142996520();   // 0x0000000142996520
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A5160(void*, void*, float, float);   // 0x00000001429A5160
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429D7B90(void*, void*, int, float, float, float);   // 0x00000001429D7B90
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014294FF30
void sub_000000014294FF30(float fArg1, Object_14294FF30_3* pArg2, void* pArg3)
{
    Object_14294FF30* pLocal1 = (Object_14294FF30*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    Object_14294FF30_1* pLocal2 = (Object_14294FF30_1*)GImGui_00000001434F0E50;
    Object_14294FF30_2* pLocal3 = (Object_14294FF30_2*)(&pLocal2->n1568);
    void* pLocal4 = pLocal1->pD0;
    float fLocal5 = pLocal2->f1928 + pLocal3->f3C * 2.0f;
    float fLocal6 = sub_0000000142996520();
    void* pLocal7 = pArg2->p00;
    void* pLocal8 = pLocal7;
    void* pLocal9;
    sub_00000001429A5160(&pLocal9, pLocal8, fLocal6, fLocal5);
    void* pLocal11;
    Object_14294FF30_4 tLocal10;
    sub_000000014298B1B0(&tLocal10, &pLocal4, sub_000000014295E650(&pLocal11, (Object_14295E650*)(&pLocal4), (Object_14295E650_1*)(&pLocal9)));
    sub_00000001429A4890((Object_1429A4890_1*)(&pLocal9), pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal10), 0, 0))
    {
        return;
    }
    fArg1 = sub_000000014295EA90(fArg1);
    float fLocal12 = pLocal3->f40;
    int nLocal13 = sub_0000000142996220(7, 1.0f);
    sub_00000001429A8E40(*(void**)&tLocal10.f00, *(void**)&tLocal10.f08, nLocal13, 1, fLocal12);
    void* pLocal14;
    sub_000000014298C010((Object_14298C010*)(&tLocal10), (Object_14298C010_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), -pLocal3->f44, -pLocal3->f44));
    Object_14294FF30_5 tLocal15;
    sub_00000001403D4670((Object_1403D4670*)(&tLocal15), sub_000000014296F310(*(float*)&*(int*)((char*)&tLocal10 + 0), *(float*)&*(int*)((char*)&tLocal10 + 8), fArg1), *(float*)&*(int*)((char*)&tLocal10 + 12));
    float fLocal16 = pLocal3->f40;
    int nLocal17 = sub_0000000142996220(40, 1.0f);
    void* pLocal18 = pLocal1->p2B0;
    sub_00000001429D7B90(pLocal18, &tLocal10, nLocal17, 0.0f, fArg1, fLocal16);
    if (!pArg3)
    {
        Object_14294FF30_6 tLocal19;
        sub_0000000142A0F8C0((unsigned char*)(&tLocal19), 32, (void*)"%.0f%%", (double)(fArg1 * 100.0f + 0.00999999978f));
        pArg3 = &tLocal19;
    }
    Object_14294FF30_7 tLocal20;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal20), pArg3, 0, 0, -1.0f);
    if (tLocal20.f00 > 0.0f)
    {
        void* pLocal22;
        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 0.5f);
        void* pLocal24;
        void* pLocal23 = sub_00000001403D4670((Object_1403D4670*)(&pLocal24), sub_000000014296F290(tLocal15.f00 + pLocal3->f48, *(float*)&*(int*)((char*)&tLocal10 + 0), *(float*)&*(int*)((char*)&tLocal10 + 8) - tLocal20.f00 - pLocal3->f50), *(float*)&*(int*)((char*)&tLocal10 + 4));
        sub_00000001429A8370(pLocal23, &tLocal10.f08, (long long)pArg3, 0, &tLocal20, pLocal21, &tLocal10);
    }
}
