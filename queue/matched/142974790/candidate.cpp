// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_14298B800;
struct ImGuiContext;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429609A0;
struct Object_14298BE20;
struct Object_14298BE20_1;
struct Object_142974790;
struct Object_142974790_1;
struct Object_142974790_2;
struct Object_142974790_3;
struct Object_142974790_2;
struct Object_142974790_5;
struct Object_142974790_6;
struct Object_142974790_2;
struct Object_142974790_8;
struct Object_142974790_9;
struct Object_142974790_10;
struct Object_142974790_6
{
    long long _unk0x00[2];
};
struct Object_142974790
{
    char _unk0x00[0x94];
    float f94;                          // 0x94
    float f98;                          // 0x98
    char _unk0x9C[0x1508];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x10];
    float f15B8;                        // 0x15B8
    char _unk0x15BC[0x64];
    Object_142974790_6 a1620[48];
    char _unk0x1920[0x8];
    float f1928;                        // 0x1928
    char _unk0x192C[0x154];
    void* p1A80;                        // 0x1A80
};
struct Object_142974790_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_142974790_2
{
    void* _unk0x00[1];
    int _unk0x08;
    float f0C;                          // 0x0C
};
struct Object_142974790_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    float f2C;                          // 0x2C
    float f30;                          // 0x30
};
struct Object_142974790_5
{
    void* _unk0x00[2];
};
struct Object_142974790_8
{
    void* _unk0x00[3];
};
struct Object_142974790_9
{
    void* p00;                          // 0x00
};
struct Object_142974790_10
{
    long long _unk0x00[1];
};

struct ImVector_14298B800
{
    Element_14298B800& operator[](int);   // 0x000000014298B800
    void* _unk0x00[1];
};
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_00000001429609A0(Object_1429609A0*, int);   // 0x00000001429609A0
// iblis: differs the caller takes 8 bytes
bool sub_0000000142963220(void*, int, void*, int);   // 0x0000000142963220
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
bool sub_000000014298BE20(Object_14298BE20_1*, Object_14298BE20*);   // 0x000000014298BE20
int sub_000000014298C690(void*, void*);   // 0x000000014298C690
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142999320(void**, void**, unsigned char);   // 0x0000000142999320
void sub_00000001429993C0();   // 0x00000001429993C0

// 0x0000000142974790
void* sub_0000000142974790(Object_142974790_3* pArg1)
{
    Object_142974790* pLocal1 = (Object_142974790*)GImGui_00000001434F0E50;
    Object_142974790_1* pLocal2 = (Object_142974790_1*)pLocal1->p1A80;
    double fLocal3;
    sub_00000001403D4670((Object_1403D4670*)(&fLocal3), pLocal1->f1928 - 2.0f, pLocal1->f1928 + pLocal1->f15A4 * 2.0f);
    float fLocal4 = *(float*)((char*)&fLocal3 + 0) * 2.0f;
    void* pLocal5 = pLocal2->pD0;
    Object_142974790_2 tLocal6;
    tLocal6 = *(Object_142974790_2*)(&pArg1->n28);
    Object_142974790_5 tLocal8;
    void* pLocal10;
    void* pLocal9;
    bool nLocal7 = !sub_000000014298BE20((Object_14298BE20_1*)(&tLocal6), (Object_14298BE20*)sub_000000014298B1B0(&tLocal8, &pLocal2->pD0, sub_000000014295E650(&pLocal9, (Object_14295E650*)(&pLocal2->pD0), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), fLocal4, 0.0f))));
    if (nLocal7)
    {
        void* pLocal12;
        void* pLocal11;
        sub_0000000142999320((void**)(&pArg1->n28), (void**)sub_000000014295E650(&pLocal11, (Object_14295E650*)(&pArg1->f30), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), pLocal1->f15B8, 0.0f)), 1);
    }
    void* pLocal13 = 0;
    int nLocal14 = 0;
    Object_142974790_2 tLocal15;
    tLocal15 = *(Object_142974790_2*)(&pLocal1->a1620[0]);
    tLocal15.f0C *= 0.5f;
    sub_0000000142995D60(0, &tLocal15);
    Object_142974790_8 tLocal16;
    sub_0000000142995D60(21, sub_00000001403D46C0((Object_1403D46C0*)(&tLocal16), 0.0f, 0.0f, 0.0f, 0.0f));
    float fLocal17 = pLocal1->f94;
    float fLocal18 = pLocal1->f98;
    pLocal1->f94 = 0.25f;
    pLocal1->f98 = 0.200000003f;
    void* pLocal19;
    *(Object_142974790_10*)&pLocal2->pD0 = *(Object_142974790_10*)&((Object_142974790_9*)sub_00000001403D4670((Object_1403D4670*)(&pLocal19), pArg1->f30 - fLocal4, pArg1->f2C))->p00;
    if (sub_0000000142963220((void*)"##<", 0, *(void**)&fLocal3, 3))
    {
        nLocal14 = -1;
    }
    void* pLocal20;
    *(Object_142974790_10*)&pLocal2->pD0 = *(Object_142974790_10*)&((Object_142974790_9*)sub_00000001403D4670((Object_1403D4670*)(&pLocal20), pArg1->f30 - fLocal4 + *(float*)((char*)&fLocal3 + 0), pArg1->f2C))->p00;
    if (sub_0000000142963220((void*)"##>", 1, *(void**)&fLocal3, 3))
    {
        nLocal14 = 1;
    }
    sub_0000000142995E00(2);
    pLocal1->f98 = fLocal18;
    pLocal1->f94 = fLocal17;
    if (nLocal7)
    {
        sub_00000001429993C0();
    }
    if (nLocal14)
    {
        void* pLocal21 = sub_00000001429609A0((Object_1429609A0*)pArg1, pArg1->n14);
        if (pLocal21)
        {
            int nLocal22 = sub_000000014298C690(pArg1, pLocal21);
            int nLocal23 = nLocal22 + nLocal14;
            void* pLocal24 = pArg1;
            pLocal13 = &((ImVector_14298B800*)pLocal24)->operator[](nLocal23 >= 0 && nLocal23 < pArg1->n00 ? nLocal23 : nLocal22);
        }
    }
    pLocal2->pD0 = pLocal5;
    pArg1->f30 -= fLocal4 + 1.0f;
    return pLocal13;
}
