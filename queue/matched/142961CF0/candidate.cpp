// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_14298B290;
struct Object_14298C6D0;
struct Object_14298CD70_1;
struct Object_142995F60;
struct Object_14299A6C0_1;
struct Object_1429A8470;
struct Object_1429A8470_1;
struct Object_1429A8470_3;
struct Object_1429A8470_6;
struct Object_1429A8470_7;
struct Object_1429A87F0;
struct Object_1429A87F0_2;
struct Object_1429A87F0_3;
struct Object_1429A87F0_5;
struct Object_142961CF0;
struct Object_142961CF0_1;
struct Object_142961CF0_2;
struct Object_142961CF0_3;
struct Object_142961CF0_4;
struct Object_142961CF0_5;
struct Object_142961CF0_5;
struct Object_142961CF0_7;
struct Object_142961CF0
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_142961CF0_1
{
    void* _unk0x00[1];
    float f08;                          // 0x08
    int _unk0x0C;
};
struct Object_142961CF0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142961CF0_3
{
    float f00;                          // 0x00
};
struct Object_142961CF0_4
{
    char _unk0x00[0x15E8];
    float f15E8;                        // 0x15E8
    char _unk0x15EC[0x33C];
    float f1928;                        // 0x1928
    char _unk0x192C[0x188];
    int n1AB4;                          // 0x1AB4
    char _unk0x1AB8[0x10];
    int n1AC8;                          // 0x1AC8
};
struct Object_142961CF0_5
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142961CF0_7
{
    void* _unk0x00[6];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
bool sub_0000000142962B70(int, void*);   // 0x0000000142962B70
void* sub_000000014298AFF0(void*);   // 0x000000014298AFF0
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void sub_000000014298CD70(Object_14298CD70_1*);   // 0x000000014298CD70
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
bool sub_000000014299B120(int, unsigned char);   // 0x000000014299B120
void sub_00000001429A8470(void*, Object_1429A8470*, Object_1429A8470_7*, void*, void*, Object_1429A8470_1*, Object_1429A8470_6*, Object_1429A8470_3*);   // 0x00000001429A8470
void sub_00000001429A87F0(Object_1429A87F0_5*, Object_1429A87F0_3*, Object_1429A87F0_2*, float, float, void*, void*, Object_1429A87F0*);   // 0x00000001429A87F0

// 0x0000000142961CF0
bool sub_0000000142961CF0(void* pArg1, Object_142961CF0_2* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    Object_142961CF0_4* pLocal1 = (Object_142961CF0_4*)GImGui_00000001434F0E50;
    Object_142961CF0 tLocal2;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal2), pArg5, 0, 1, -1.0f);
    if (1.0f >= sub_000000014298C6D0((Object_14298C6D0*)pArg2))
    {
        return false;
    }
    void* pLocal3 = (void*)"*";
    Object_142961CF0_1 tLocal4;
    sub_000000014298B290((Object_14298B290*)(&tLocal4), pArg2->f00 + *(float*)&*(int*)&pArg4, pArg2->f04 + *(float*)((char*)&pArg4 + 4), pArg2->f08 - *(float*)&*(int*)&pArg4, pArg2->f0C);
    if (nArg3 & 1)
    {
        void* pLocal5;
        tLocal4.f08 -= ((Object_142961CF0_3*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal5), pLocal3, 0, 0, -1.0f))->f00;
        float fLocal6 = pArg2->f04 + *(float*)((char*)&pArg4 + 4) + (float)(int)(-pLocal1->f1928 * 0.25f);
        float fLocal7 = sub_000000014295EC60(pArg2->f00 + *(float*)&*(int*)&pArg4 + tLocal2.f00 + 2.0f, tLocal4.f08);
        void* pLocal8;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal8), fLocal7, fLocal6);
        void* pLocal10;
        void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f);
        void* pLocal12;
        void* pLocal11 = sub_000000014295E6B0(&pLocal12, (Object_14295E6B0*)(&pArg2->f08), (Object_14295E6B0_1*)(&pArg4));
        sub_00000001429A8470(pArg1, (Object_1429A8470*)(&pLocal8), (Object_1429A8470_7*)pLocal11, pLocal3, 0, 0, (Object_1429A8470_6*)pLocal9, 0);
    }
    Object_142961CF0_5 tLocal13;
    tLocal13 = *(Object_142961CF0_5*)(&tLocal4);
    unsigned char nLocal14 = 0;
    unsigned char nLocal15 = 0;
    if (nArg7 && (nArg8 || sub_000000014298C6D0((Object_14298C6D0*)pArg2) >= pLocal1->f15E8) && (pLocal1->n1AB4 == nArg6 || pLocal1->n1AB4 == nArg7 || pLocal1->n1AC8 == nArg7))
    {
        nLocal15 = 1;
    }
    if (nLocal15)
    {
        Object_142961CF0_7 tLocal16;
        sub_000000014298AFF0(&tLocal16);
        float fLocal17 = pLocal1->f1928;
        sub_0000000142995F60(10, (Object_142995F60*)(&pArg4));
        void* pLocal18;
        if (sub_0000000142962B70(nArg7, sub_00000001403D4670((Object_1403D4670*)(&pLocal18), pArg2->f08 - *(float*)&*(int*)&pArg4 * 2.0f - fLocal17, pArg2->f04)))
        {
            nLocal14 = 1;
        }
        sub_0000000142996030(1);
        sub_000000014298CD70((Object_14298CD70_1*)(&tLocal16));
        if (!(nArg3 & 4) && sub_000000014299B120(2, 0))
        {
            nLocal14 = 1;
        }
        tLocal4.f08 -= fLocal17;
    }
    float fLocal19 = nLocal15 ? tLocal4.f08 : pArg2->f08 - 1.0f;
    sub_00000001429A87F0((Object_1429A87F0_5*)pArg1, (Object_1429A87F0_3*)(&tLocal13), (Object_1429A87F0_2*)(&tLocal13.n08), tLocal4.f08, fLocal19, pArg5, 0, (Object_1429A87F0*)(&tLocal2));
    return *(bool*)&nLocal14;
}
