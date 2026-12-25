// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_14299A6C0_1;
struct Object_1429CD640_1;
struct Object_1429CD640_3;
struct Object_1429CD640_6;
struct Object_1429CD640_7;
struct Object_1429A8470;
struct Object_1429A8470_1;
struct Object_1429A8470_2;
struct Object_1429A8470_3;
struct Object_1429A8470_4;
struct Object_1429A8470_5;
struct Object_1429A8470_6;
struct Object_1429A8470_7;
struct Object_1429A8470_8;
struct Object_1429A8470
{
    void* p00;                          // 0x00
};
struct Object_1429A8470_1
{
    void* p00;                          // 0x00
};
struct Object_1429A8470_2
{
    void* p00;                          // 0x00
};
struct Object_1429A8470_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1429A8470_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A8470_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A8470_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A8470_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A8470_8
{
    void* _unk0x00[2];
};

void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429CD640(Object_1429CD640_1*, Object_1429CD640_3*, float, Object_1429CD640_7*, int, void*, void*, float, Object_1429CD640_6*);   // 0x00000001429CD640

// 0x00000001429A8470
void sub_00000001429A8470(void* pArg1, Object_1429A8470* pArg2, Object_1429A8470_7* pArg3, void* pArg4, void* pArg5, Object_1429A8470_1* pArg6, Object_1429A8470_6* pArg7, Object_1429A8470_3* pArg8)
{
    double fLocal1;
    *(void**)&fLocal1 = pArg2->p00;
    void* pLocal3;
    if (pArg6)
    {
        void* pLocal2 = pArg6->p00;
        pLocal3 = &pLocal2;
    }
    else
    {
        void* pLocal4;
        pLocal3 = sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal4), pArg4, pArg5, 0, 0.0f);
    }
    Object_1429A8470_2* pLocal5 = (Object_1429A8470_2*)pLocal3;
    double fLocal6;
    *(void**)&fLocal6 = pLocal5->p00;
    Object_1429A8470_5* pLocal7 = pArg8 ? (Object_1429A8470_5*)pArg8 : (Object_1429A8470_5*)pArg2;
    Object_1429A8470_4* pLocal8 = (Object_1429A8470_4*)(pArg8 ? (void*)(&pArg8->n08) : (void*)pArg3);
    bool nLocal9 = *(float*)((char*)&fLocal1 + 0) + *(float*)((char*)&fLocal6 + 0) >= pLocal8->f00 || *(float*)((char*)&fLocal1 + 4) + *(float*)((char*)&fLocal6 + 4) >= pLocal8->f04;
    if (pArg8)
    {
        nLocal9 |= pLocal7->f00 > *(float*)((char*)&fLocal1 + 0) || pLocal7->f04 > *(float*)((char*)&fLocal1 + 4);
    }
    if (pArg7->f00 > 0.0f)
    {
        *(float*)((char*)&fLocal1 + 0) = sub_00000001429A04D0(*(float*)((char*)&fLocal1 + 0), *(float*)((char*)&fLocal1 + 0) + (pArg3->f00 - *(float*)((char*)&fLocal1 + 0) - *(float*)((char*)&fLocal6 + 0)) * pArg7->f00);
    }
    if (pArg7->f04 > 0.0f)
    {
        *(float*)((char*)&fLocal1 + 4) = sub_00000001429A04D0(*(float*)((char*)&fLocal1 + 4), *(float*)((char*)&fLocal1 + 4) + (pArg3->f04 - *(float*)((char*)&fLocal1 + 4) - *(float*)((char*)&fLocal6 + 4)) * pArg7->f04);
    }
    if (nLocal9)
    {
        Object_1429A8470_8 tLocal10;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal10), pLocal7->f00, pLocal7->f04, pLocal8->f00, pLocal8->f04);
        sub_00000001429CD640((Object_1429CD640_1*)pArg1, 0, 0.0f, (Object_1429CD640_7*)(&fLocal1), sub_0000000142996220(0, 1.0f), pArg4, pArg5, 0.0f, (Object_1429CD640_6*)(&tLocal10));
        return;
    }
    sub_00000001429CD640((Object_1429CD640_1*)pArg1, 0, 0.0f, (Object_1429CD640_7*)(&fLocal1), sub_0000000142996220(0, 1.0f), pArg4, pArg5, 0.0f, 0);
}
