// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14087B5A0;
struct Object_14087B5E0;
struct Object_14087BD60;
struct Object_14299A6C0_1;
struct Object_14087CDF0;
struct Object_14087CDF0_1;
struct Object_14087CDF0_2;
struct Object_14087CDF0_3;
struct Object_14087CDF0_4;
struct Object_14087CDF0_5;
struct Object_14087CDF0
{
    Object_14087CDF0() = default; Object_14087CDF0(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    double f08;                         // 0x08
};
struct Object_14087CDF0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3CF];
    float f3D0;                         // 0x3D0
    char _unk0x3D4[0x4];
    float f3D8;                         // 0x3D8
    float f3DC;                         // 0x3DC
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x27];
    float f408;                         // 0x408
    char _unk0x40C[0x4];
    unsigned char n410;                 // 0x410
    char _unk0x411[0x2F];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x2F];
    int n470;                           // 0x470
};
struct Object_14087CDF0_2
{
    void* p00;                          // 0x00
};
struct Object_14087CDF0_3
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    float f3C;                          // 0x3C
};
struct Object_14087CDF0_4
{
    long long n00;                      // 0x00
};
struct Object_14087CDF0_5
{
    int n00;                            // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014087A290(void*);   // 0x000000014087A290
bool sub_000000014087B5A0(Object_14087B5A0*);   // 0x000000014087B5A0
bool sub_000000014087B5E0(Object_14087B5E0*);   // 0x000000014087B5E0
void sub_000000014087BD60(Object_14087BD60*, int);   // 0x000000014087BD60
void sub_000000014087D530(void*);   // 0x000000014087D530
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142997100(float);   // 0x0000000142997100
void sub_0000000142997180(float);   // 0x0000000142997180
void sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x000000014087CDF0
float sub_000000014087CDF0(Object_14087CDF0_1* pArg1)
{
    Object_14087CDF0 tLocal1;
    sub_0000000142996F70(&tLocal1.f08);
    void* pLocal2;
    sub_00000001429946F0((void*)"Item Types", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), pArg1->f3D8, pArg1->f3DC), 1, 0);
    *(float*)&*(int*)((char*)&tLocal1 + 8) = (pArg1->f3D8 - pArg1->f408) * 0.5f;
    sub_0000000142997060(&tLocal1.f08);
    sub_000000014294E2D0((void*)"%s", c_str(&pArg1->n3E0));
    *(float*)&*(int*)((char*)&tLocal1 + 8) = (pArg1->f3D8 - pArg1->f3D0) * 0.5f;
    sub_0000000142997100(*(float*)&*(int*)((char*)&tLocal1 + 8));
    sub_000000014087A290(&pArg1->n440);
    void* pLocal3;
    *(void**)&tLocal1.f08 = ((Object_14087CDF0_2*)sub_0000000142996F70(&pLocal3))->p00;
    *(float*)&*(int*)((char*)&tLocal1 + 12) = *(float*)&*(int*)((char*)&tLocal1 + 12) + 10.0f;
    sub_0000000142997060(&tLocal1.f08);
    sub_000000014294DFB0();
    *(float*)&*(int*)((char*)&tLocal1 + 12) = *(float*)&*(int*)((char*)&tLocal1 + 12) + 10.0f;
    sub_0000000142997060(&tLocal1.f08);
    void* pLocal4 = (void*)"Choose Item";
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal1), pLocal4, 0, 0, -1.0f);
    tLocal1.f00 += ((Object_14087CDF0_3*)sub_000000014298EBD0())->f38 * 2.0f;
    tLocal1.f04 += ((Object_14087CDF0_3*)sub_000000014298EBD0())->f3C * 2.0f;
    sub_0000000142997100((pArg1->f3D8 - tLocal1.f00) * 0.5f);
    void* pLocal5;
    if (sub_000000014294EC40(pLocal4, sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
    {
        sub_0000000142997AB0(c_str(&pArg1->n410), 0);
    }
    sub_000000014087D530(pArg1);
    void* pLocal6 = (void*)"Spawn Item";
    void* pLocal7;
    *(long long*)((char*)&tLocal1 + 0) = ((Object_14087CDF0_4*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal7), pLocal6, 0, 0, -1.0f))->n00;
    tLocal1.f00 += ((Object_14087CDF0_3*)sub_000000014298EBD0())->f38 * 2.0f;
    tLocal1.f04 += ((Object_14087CDF0_3*)sub_000000014298EBD0())->f3C * 2.0f;
    sub_0000000142997180(pArg1->f3DC - tLocal1.f04 - 10.0f);
    if (!sub_000000014087B5A0((Object_14087B5A0*)(&pArg1->n00)))
    {
        sub_0000000142997100((pArg1->f3D8 - tLocal1.f00) * 0.5f);
    }
    if (sub_000000014294EC40(pLocal6, &tLocal1))
    {
        sub_000000014087B5E0((Object_14087B5E0*)(&pArg1->n00));
    }
    if (sub_000000014087B5A0((Object_14087B5A0*)(&pArg1->n00)))
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"x");
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142996380(-1.0f);
        if (sub_0000000142953CB0((void*)"##NumSpawn", &pArg1->n470, 1, 100, 0))
        {
            int nLocal8 = 50;
            int nLocal9 = 1;
            pArg1->n470 = ((Object_14087CDF0_5*)sub_0000000140352A80(&pArg1->n470, &nLocal9, &nLocal8))->n00;
            void* pLocal10 = pArg1;
            sub_000000014087BD60((Object_14087BD60*)pLocal10, pArg1->n470);
        }
        sub_0000000142996440();
    }
    return sub_00000001429947C0();
}
