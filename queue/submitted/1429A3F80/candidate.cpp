// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14087AE00;
struct Object_14298BE20;
struct Object_14298BE20_1;
struct Object_1429A3E20;
struct Object_1429A3EB0;
struct Object_1429A3F80;
struct Object_1429A3F80_1;
struct Object_1429A3F80_2;
struct Object_1429A3F80_3;
struct Object_1429A3F80_4;
struct Object_1429A3F80_5;
struct Object_1429A3F80_6;
struct Object_1429A3F80
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x3C];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x27];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x1AB];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x167];
    void* p398;                         // 0x398
};
struct Object_1429A3F80_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429A3F80_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429A3F80_3
{
    char _unk0x00[0x15B0];
    float f15B0;                        // 0x15B0
    float f15B4;                        // 0x15B4
};
struct Object_1429A3F80_4
{
    void* p00;                          // 0x00
};
struct Object_1429A3F80_5
{
    void* _unk0x00[3];
};
struct Object_1429A3F80_6
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
bool sub_000000014298BE20(Object_14298BE20_1*, Object_14298BE20*);   // 0x000000014298BE20
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_000000014299FB90(void*, void*);   // 0x000000014299FB90
void sub_00000001429A3E20(Object_1429A3E20*, float, float);   // 0x00000001429A3E20
void sub_00000001429A3EB0(Object_1429A3EB0*, float, float);   // 0x00000001429A3EB0
void sub_00000001429AA020(void*, void*, unsigned char);   // 0x00000001429AA020
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001429A3F80
void* sub_00000001429A3F80(Object_1429A3F80_6* pArg1, Object_1429A3F80* pArg2, Object_1429A3F80_2* pArg3)
{
    Object_1429A3F80_3* pLocal1 = (Object_1429A3F80_3*)GImGui_00000001434F0E50;
    void* pLocal4;
    void* pLocal3;
    void* pLocal2 = sub_000000014299F9C0(&pLocal3, &pArg2->n230, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 1.0f, 1.0f));
    void* pLocal6;
    void* pLocal7;
    void* pLocal5 = sub_000000014299FA20(&pLocal6, &pArg2->n228, sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 1.0f, 1.0f));
    Object_1429A3F80_1 tLocal8;
    sub_000000014298B1B0(&tLocal8, pLocal5, pLocal2);
    void* pLocal9;
    sub_000000014087AE00((Object_14087AE00*)(&pLocal9));
    if (!sub_000000014298BE20((Object_14298BE20_1*)(&tLocal8), (Object_14298BE20*)pArg3))
    {
        if (pArg2->n7C && tLocal8.f00 > pArg3->f00)
        {
            sub_00000001429A3E20((Object_1429A3E20*)pArg2, pArg3->f00 - pArg2->f10 + pLocal1->f15B0, 0.0f);
        }
        else
        {
            float fLocal10;
            if (pArg2->n7C && pArg3->f08 >= fLocal10)
            {
                sub_00000001429A3E20((Object_1429A3E20*)pArg2, pArg3->f08 - pArg2->f10 + pLocal1->f15B0, 1.0f);
            }
        }
        if (tLocal8.f04 > pArg3->f04)
        {
            sub_00000001429A3EB0((Object_1429A3EB0*)pArg2, pArg3->f04 - pArg2->f14 - pLocal1->f15B4, 0.0f);
        }
        else
        {
            float fLocal11;
            if (pArg3->f0C >= fLocal11)
            {
                sub_00000001429A3EB0((Object_1429A3EB0*)pArg2, pArg3->f0C - pArg2->f14 + pLocal1->f15B4, 1.0f);
            }
        }
        void* pLocal12;
        sub_00000001429AA020(&pLocal12, pArg2, 0);
        void* pLocal13;
        pLocal9 = ((Object_1429A3F80_4*)sub_000000014299FA20(&pLocal13, &pLocal12, &pArg2->n54))->p00;
    }
    if (pArg2->n0C & 0x1000000)
    {
        void* pLocal15;
        void* pLocal14 = sub_000000014299FA20(&pLocal15, &pArg3->f08, &pLocal9);
        void* pLocal17;
        void* pLocal16 = sub_000000014299FA20(&pLocal17, &pArg3->f00, &pLocal9);
        Object_1429A3F80_5 tLocal19;
        void* pLocal18 = sub_000000014298B1B0(&tLocal19, pLocal16, pLocal14);
        void* pLocal20 = pArg2->p398;
        void* pLocal21;
        sub_000000014299FB90(&pLocal9, sub_00000001429A3F80((Object_1429A3F80_6*)(&pLocal21), (Object_1429A3F80*)pLocal20, (Object_1429A3F80_2*)pLocal18));
    }
    pArg1->p00 = pLocal9;
    return pArg1;
}
