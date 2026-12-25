// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14299A6C0_1;
struct Object_1429A4B20_1;
struct Object_14294E630;
struct Object_14294E630_1;
struct Object_14294E630_2;
struct Object_14294E630_3;
struct Object_14294E630_4;
struct Object_14294E630_5;
struct Object_14294E630
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
};
struct Object_14294E630_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    Object_14294E630_2* p10;            // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    float f24;                          // 0x24
    float f28;                          // 0x28
    int _unk0x2C;
};
struct Object_14294E630_2
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x1D0F];
    char a3278[1];
};
struct Object_14294E630_3
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    char _unk0x40[0x10];
    float f50;                          // 0x50
};
struct Object_14294E630_4
{
    void* _unk0x00[2];
};
struct Object_14294E630_5
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
float sub_0000000142996520();   // 0x0000000142996520
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370
int sub_0000000142A0F960(unsigned char*, long long, void*, void*);   // 0x0000000142A0F960

// 0x000000014294E630
void sub_000000014294E630(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14294E630* pLocal1 = (Object_14294E630*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    Object_14294E630_1 tLocal2;
    tLocal2.p10 = (Object_14294E630_2*)GImGui_00000001434F0E50;
    Object_14294E630_3* pLocal3 = (Object_14294E630_3*)(&tLocal2.p10->n1568);
    float fLocal4 = sub_0000000142996520();
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal2), pArg1, 0, 1, -1.0f);
    void* pLocal6;
    void* pLocal5;
    sub_000000014298B1B0(&tLocal2.n20, &pLocal1->nD0, sub_000000014295E650(&pLocal5, (Object_14295E650*)(&pLocal1->nD0), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), fLocal4, tLocal2.f04 + pLocal3->f3C * 2.0f)));
    tLocal2.f08 = pLocal3->f3C * 2.0f;
    void* pLocal9;
    void* pLocal10;
    void* pLocal8;
    Object_14294E630_4 tLocal7;
    sub_000000014298B1B0(&tLocal7, &pLocal1->nD0, sub_000000014295E650(&pLocal8, (Object_14295E650*)sub_000000014295E650(&pLocal9, (Object_14295E650*)(&pLocal1->nD0), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), fLocal4 + (tLocal2.f00 > 0.0f ? pLocal3->f50 : 0.0f), tLocal2.f08)), (Object_14295E650_1*)(&tLocal2)));
    sub_00000001429A4AE0(&tLocal7, pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal7), 0, 0))
    {
        return;
    }
    tLocal2.p18 = &tLocal2.p10->a3278[0];
    void* pLocal11 = &((char*)tLocal2.p18)[sub_0000000142A0F960((unsigned char*)tLocal2.p10->a3278, 0xC01, pArg2, pArg3)];
    void* pLocal12;
    sub_00000001429A8370(&tLocal2.n20, &tLocal2.f28, (long long)tLocal2.p18, pLocal11, 0, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.5f), 0);
    if (tLocal2.f00 > 0.0f)
    {
        void* pLocal13;
        sub_00000001429A8090(((Object_14294E630_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), tLocal2.f28 + pLocal3->f50, tLocal2.f24 + pLocal3->f3C))->p00, (long long)pArg1, 0, 1);
    }
}
