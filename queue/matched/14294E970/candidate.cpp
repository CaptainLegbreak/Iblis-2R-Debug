// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_1429D7170_1;
struct Object_14294E970;
struct Object_14294E970_1;
struct Object_14294E970_2;
struct Object_14294E970_3;
struct Object_14294E970_4;
struct Object_14294E970_5;
struct Object_14294E970_6;
struct Object_14294E970
{
    void* p00;                          // 0x00
    Object_14294E970_1* p08;            // 0x08
    float f10;                          // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_14294E970_1
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x28];
    float f100;                         // 0x100
    char _unk0x104[0x1AC];
    void* p2B0;                         // 0x2B0
};
struct Object_14294E970_2
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x3BF];
    float f1928;                        // 0x1928
    char _unk0x192C[0x194C];
    unsigned char n3278;                // 0x3278
};
struct Object_14294E970_3
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_14294E970_4
{
    void* _unk0x00[2];
};
struct Object_14294E970_5
{
    void* p00;                          // 0x00
};
struct Object_14294E970_6
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429D7170(Object_1429D7170_1*, void*, int);   // 0x00000001429D7170
int sub_0000000142A0F960(unsigned char*, long long, void*, void*);   // 0x0000000142A0F960

// 0x000000014294E970
void sub_000000014294E970(void* pArg1, void* pArg2)
{
    Object_14294E970 tLocal1;
    tLocal1.p08 = (Object_14294E970_1*)sub_000000014298C300();
    if (tLocal1.p08->n83)
    {
        return;
    }
    Object_14294E970_2* pLocal2 = (Object_14294E970_2*)GImGui_00000001434F0E50;
    Object_14294E970_3* pLocal3 = (Object_14294E970_3*)(&pLocal2->n1568);
    void* pLocal4 = &pLocal2->n3278;
    void* pLocal5 = &((char*)pLocal4)[sub_0000000142A0F960(&pLocal2->n3278, 0xC01, pArg1, pArg2)];
    sub_000000014299A6C0(&tLocal1.f18, pLocal4, pLocal5, 0, -1.0f);
    tLocal1.f10 = tLocal1.f1C;
    void* pLocal6;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal6), pLocal2->f1928 + (tLocal1.f18 > 0.0f ? tLocal1.f18 + pLocal3->f38 * 2.0f : 0.0f), tLocal1.f10);
    tLocal1.p00 = tLocal1.p08->pD0;
    *(float*)&*(int*)((char*)&tLocal1 + 4) = *(float*)&*(int*)((char*)&tLocal1 + 4) + tLocal1.p08->f100;
    sub_00000001429A4890((Object_1429A4890_1*)(&pLocal6), 0.0f);
    void* pLocal8;
    Object_14294E970_4 tLocal7;
    sub_000000014298B1B0(&tLocal7, &tLocal1, sub_000000014295E650(&pLocal8, (Object_14295E650*)(&tLocal1), (Object_14295E650_1*)(&pLocal6)));
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal7), 0, 0))
    {
        return;
    }
    tLocal1.n14 = sub_0000000142996220(0, 1.0f);
    void* pLocal11;
    void* pLocal10;
    void* pLocal9 = ((Object_14294E970_5*)sub_000000014295E650(&pLocal10, (Object_14295E650*)(&tLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), pLocal3->f38 + pLocal2->f1928 * 0.5f, pLocal2->f1928 * 0.5f)))->p00;
    void* pLocal12 = tLocal1.p08->p2B0;
    sub_00000001429D7170((Object_1429D7170_1*)pLocal12, pLocal9, tLocal1.n14);
    void* pLocal14;
    Object_14294E970_6 tLocal13;
    sub_00000001429A8090(((Object_14294E970_5*)sub_000000014295E650(&tLocal13, (Object_14295E650*)(&tLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), pLocal2->f1928 + pLocal3->f38 * 2.0f, 0.0f)))->p00, (long long)pLocal4, (long long)pLocal5, 0);
}
