// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_140357790_1;
struct Object_14041CE20_1;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_14069E330;
struct Object_1415B0380_1;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B7F30;
struct Object_141699A00;
struct Object_141699A00_1;
struct Object_141699A00_2;
struct Object_141699A00_3;
struct Object_141699A00_4;
struct Object_141699A00_5;
struct Object_141699A00_6;
struct Object_141699A00
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    char _unk0x94[0xAC];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x13F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x13F];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0x7];
    unsigned char n3C8;                 // 0x3C8
};
struct Object_141699A00_1
{
    void* _unk0x00[2];
};
struct Object_141699A00_2
{
    Object_141699A00_2() = default; Object_141699A00_2(int);
    int _unk0x00, _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_141699A00_3
{
    void* _unk0x00[2];
};
struct Object_141699A00_4
{
    void* p00;                          // 0x00
};
struct Object_141699A00_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141699A00_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Interface_141699A00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_141699A00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
void* sub_000000014041E690(void*, void*);   // 0x000000014041E690
// iblis: differs the result is used here
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E0A0(Object_14069E0A0*, Object_14069E0A0_1*);   // 0x000000014069E0A0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
void* DrawFrame(Object_1415B7F30*, int, void*);   // 0x00000001415B7F30
void* sub_000000014168BE20(void*, void*);   // 0x000000014168BE20

namespace GrowableImageWidget { void* Draw(Object_141699A00* pArg1); }
// 0x0000000141699A00
void* GrowableImageWidget::Draw(Object_141699A00* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"GrowableImageWidget::Draw", sub_0000000140699950(pArg1));
    void* pLocal2 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->n3C0), sub_000000014069E380((Object_14069E330*)pArg1));
    void* pLocal3 = sub_0000000140357790((Object_140357790_1*)(&pLocal2), 2);
    void* pLocal4 = &pArg1->n140;
    Object_141699A00_1 tLocal6;
    void* pLocal5 = sub_000000014069E3F0(pLocal4, &tLocal6);
    Object_141699A00_2 tLocal8;
    void* pLocal7 = sub_0000000140357670((Object_140357670_1*)sub_000000014168BE20(pLocal5, &tLocal8), (Object_140357670_2*)(&pLocal3));
    void* pLocal9 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->n3C8), sub_000000014069E380((Object_14069E330*)pArg1));
    void* pLocal10 = sub_0000000140357790((Object_140357790_1*)(&pLocal9), 2);
    void* pLocal11 = &pArg1->n280;
    Object_141699A00_3 tLocal13;
    void* pLocal12 = sub_000000014069E3F0(pLocal11, &tLocal13);
    void* pLocal14 = sub_0000000140357670((Object_140357670_1*)sub_000000014041E690(pLocal12, &tLocal8.n08), (Object_140357670_2*)(&pLocal10));
    float fLocal15 = sub_000000014069E380((Object_14069E330*)pArg1);
    void* pLocal16 = pArg1->p88;
    void* pLocal18;
    void* pLocal17 = sub_00000001415B6880((Object_1415B6880_1*)pLocal16, (Object_1415B6880_3*)(&pLocal18), 0);
    Object_141699A00_4 tLocal19;
    tLocal19.p00 = sub_000000014041CE20((Object_14041CE20_1*)pLocal17, fLocal15);
    int nLocal20 = *(int*)((char*)&pLocal14 + 0) - *(int*)((char*)&pLocal7 + 0);
    int nLocal21 = *(int*)((char*)&tLocal19 + 0) ? (nLocal20 + *(int*)((char*)&tLocal19 + 0) - 1) / *(int*)((char*)&tLocal19 + 0) : 0;
    void* pLocal22 = pLocal7;
    Object_141699A00_5 tLocal23;
    tLocal23.n00 = -(*(int*)((char*)&tLocal19 + 0) * nLocal21 - nLocal20) / 2;
    void* pLocal24 = &pArg1->n140;
    void* pLocal25;
    tLocal23.n04 = (((Object_141699A00_6*)sub_000000014069E460(pLocal24, &pLocal25))->n04 - *(int*)((char*)&tLocal19 + 4)) / 2;
    sub_000000014069E0A0((Object_14069E0A0*)(&pLocal22), (Object_14069E0A0_1*)(&tLocal23));
    int nLocal26 = 0;
    for (; nLocal26 < nLocal21; ++nLocal26)
    {
        DrawFrame((Object_1415B7F30*)pArg1, pArg1->n90, &pLocal22);
        *(int*)((char*)&pLocal22 + 0) += *(int*)((char*)&tLocal19 + 0);
    }
    ((Interface_141699A00*)(&pArg1->n140))->vf3();
    ((Interface_141699A00_1*)(&pArg1->n280))->vf3();
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
