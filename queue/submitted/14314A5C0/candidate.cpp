// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14314A5C0;
struct Object_14314A5C0_1;
struct Object_14314A5C0_2;
struct Object_14314A5C0_3;
struct Object_14314A5C0_4;
struct Object_14314A5C0_5;
struct Object_14314A5C0_6;
struct Object_14314A5C0_7;
struct Object_14314A5C0_8;
struct Object_14314A5C0_9;
struct Object_14314A5C0_10;
struct Object_14314A5C0_11;
struct Object_14314A5C0_12;
struct Object_14314A5C0
{
    long long _unk0x00[2];
};
struct Object_14314A5C0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14314A5C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14314A5C0_3
{
    long long _unk0x00[5];
};
struct Object_14314A5C0_4
{
    void* p00;                          // 0x00
};
struct Object_14314A5C0_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14314A5C0_6
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_14314A5C0_7
{
    long long _unk0x00[2];
};
struct Object_14314A5C0_8
{
    long long _unk0x00[5];
};
struct Object_14314A5C0_9
{
    long long _unk0x00[2];
};
struct Object_14314A5C0_10
{
    long long _unk0x00[2];
};
struct Object_14314A5C0_11
{
    long long _unk0x00[3];
};
struct Object_14314A5C0_12
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

extern char g_0000000147E25848[];   // 0x0000000147E25848
extern char g_0000000147E25870[];   // 0x0000000147E25870
extern void* g_000000014B045630;   // 0x000000014B045630
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014314BF10(void*, void*);   // 0x000000014314BF10
void sub_000000014314BF90(void*, void*);   // 0x000000014314BF90
void* sub_000000014314CFE0(void*, void*, unsigned char);   // 0x000000014314CFE0
void* sub_000000014314D0B0(void*, void*, void*);   // 0x000000014314D0B0
void* sub_000000014314D0F0(void*, void*);   // 0x000000014314D0F0
void* sub_000000014314D910(void*);   // 0x000000014314D910
void* sub_000000014314DA60(void*);   // 0x000000014314DA60

namespace DynamicLODSystem {

struct Frame_14314A5C0_1
{
    unsigned char nLocal15;
    unsigned char nLocal8;
    Object_14314A5C0_6* pLocal14;
    Object_14314A5C0_1* pLocal3;
    Object_14314A5C0_5* pLocal12;
    void* pLocal2;
    void* pLocal11;
    void* pLocal4;
    Object_14314A5C0_2* pLocal5;
    void* pLocal9;
    void* pLocal6;
    void* pLocal13;
    void* pLocal17;
    void* pLocal10;
    Object_14314A5C0_12 tLocal21;
    Object_14314A5C0_7 tLocal16;
    Object_14314A5C0 tLocal1;
    Object_14314A5C0_10 tLocal19;
    Object_14314A5C0_3 tLocal7;
    Object_14314A5C0_8 tLocal18;
};

// 0x000000014314A5C0
void sub_000000014314A5C0(void* pArg1)
{
    Frame_14314A5C0_1 tFrame1;
    tracy::ZoneScoped(&tFrame1.tLocal1, g_0000000147E25848, 1);
    tFrame1.pLocal2 = g_000000014B045630;
    tFrame1.pLocal3 = (Object_14314A5C0_1*)sub_000000014314D910(tFrame1.pLocal2);
    tFrame1.pLocal4 = sub_000000014314DA60(tFrame1.pLocal2);
    for (; tFrame1.pLocal3 != tFrame1.pLocal4; tFrame1.pLocal3 = (Object_14314A5C0_1*)(&tFrame1.pLocal3->n14))
    {
        tFrame1.pLocal5 = (Object_14314A5C0_2*)tFrame1.pLocal3;
        tFrame1.pLocal5->n08 = 0;
    }
    tFrame1.pLocal6 = sub_000000014314CFE0(pArg1, &tFrame1.tLocal7, tFrame1.nLocal8);
    tFrame1.pLocal9 = ((Object_14314A5C0_4*)sub_000000014314D0F0(&tFrame1.pLocal10, &pArg1))->p00;
    sub_000000014314BF90(tFrame1.pLocal6, tFrame1.pLocal9);
    tFrame1.pLocal11 = g_000000014B045630;
    tFrame1.pLocal12 = (Object_14314A5C0_5*)sub_000000014314D910(tFrame1.pLocal11);
    tFrame1.pLocal13 = sub_000000014314DA60(tFrame1.pLocal11);
    for (; tFrame1.pLocal12 != tFrame1.pLocal13; tFrame1.pLocal12 = (Object_14314A5C0_5*)(&tFrame1.pLocal12->n14))
    {
        tFrame1.pLocal14 = (Object_14314A5C0_6*)tFrame1.pLocal12;
        tFrame1.nLocal15 = tFrame1.pLocal14->n10;
        if (tFrame1.nLocal15)
        {
            if (tFrame1.pLocal14->n08 < tFrame1.pLocal14->n04 / 2)
            {
                tFrame1.pLocal14->n10 = 0;
            }
        }
        else
        {
            if (tFrame1.pLocal14->n08 >= tFrame1.pLocal14->n04)
            {
                tFrame1.pLocal14->n10 = 1;
            }
        }
    }
    tracy::ZoneScoped(&tFrame1.tLocal16, g_0000000147E25870, 1);
    Object_14314A5C0_11 tLocal20 = {};
    tFrame1.pLocal17 = sub_000000014314CFE0(pArg1, &tFrame1.tLocal18, tFrame1.nLocal8);
    *(Object_14314A5C0_9*)(&tFrame1.tLocal21) = *(Object_14314A5C0_9*)sub_000000014314D0B0(&tFrame1.tLocal19, &pArg1, &tLocal20);
    *(Object_14314A5C0_9*)(&tFrame1.tLocal21.n18) = *(Object_14314A5C0_9*)(&tFrame1.tLocal21);
    sub_000000014314BF10(tFrame1.pLocal17, &tFrame1.tLocal21.n18);
    sub_000000014033AAB0(&tFrame1.tLocal16);
    sub_000000014033AAB0(&tFrame1.tLocal1);
}
}
