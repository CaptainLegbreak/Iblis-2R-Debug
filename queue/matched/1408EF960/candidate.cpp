// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_1408EF960;
struct Object_1408EF960_1;
struct Object_1408EF960_2;
struct Object_1408EF960_3;
struct Object_1408EF960_4;
struct Object_1408EF960_5;
#pragma pack(push, 1)
struct Object_1408EF960
{
    char _unk0x00[0x224];
    double f224;                        // 0x224
    float f22C;                         // 0x22C
};
#pragma pack(pop)
struct Object_1408EF960_1
{
    void* p00;                          // 0x00
};
struct Object_1408EF960_2
{
    long long _unk0x00[1];
};
struct Object_1408EF960_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408EF960_4
{
    long long _unk0x00[5];
};
struct Object_1408EF960_5
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0xC];
    float f48;                          // 0x48
    char _unk0x4C[0x1C];
    float f68;                          // 0x68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001408ED780(void*, void*, int);   // 0x00000001408ED780
void* sub_000000014298EBD0();   // 0x000000014298EBD0
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x00000001408EF960
void sub_00000001408EF960(Object_1408EF960* pArg1)
{
    void* pLocal1;
    *(Object_1408EF960_2*)&pArg1->f224 = *(Object_1408EF960_2*)&((Object_1408EF960_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 10.0f, 0.0f))->p00;
    Object_1408EF960_5* pLocal2 = (Object_1408EF960_5*)sub_000000014298EBD0();
    unsigned char nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = pArg1;
        void* pLocal6;
        Object_1408EF960_4 tLocal7;
        float fLocal5 = ((Object_1408EF960_3*)sub_000000014299A6C0(&pLocal6, sub_000000014033DC20(sub_00000001408ED780(pLocal4, &tLocal7, nLocal3)), 0, 0, -1.0f))->f00;
        float fLocal8 = *(float*)((char*)pArg1 + 548);
        *(float*)((char*)pArg1 + 548) = fLocal8 + fLocal5;
        FreeBuffer(*(Buffer*)(&tLocal7));
        *(float*)((char*)pArg1 + 548) += pLocal2->f48;
        *(float*)((char*)pArg1 + 548) += pLocal2->f38 * 2.0f;
    }
    *(float*)((char*)pArg1 + 548) += pLocal2->f68;
    void* pLocal9;
    pArg1->f22C = ((Object_1408EF960_3*)sub_000000014299A6C0(&pLocal9, (void*)"Test word", 0, 0, -1.0f))->f04 * 3.0f;
}
