// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14091E560;
struct Object_14091E830;
struct Object_14091E830_1;
struct Object_140914660;
struct Object_140914660_1;
struct Object_140914660_2;
struct alignas(16) Object_140914660_9
{
    void* p00 = 0;                      // 0x00
    long long _unk0x08[5] = {};
};
struct Object_140914660
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_140914660_1
{
    long long _unk0x00[2];
};
struct Object_140914660_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    float f24;                          // 0x24
};

extern char g_0000000149E90940[];   // 0x0000000149E90940
void* sub_000000014091C5F0(void*);   // 0x000000014091C5F0
void* Object_14091E1D0(void*);   // 0x000000014091E1D0
void sub_000000014091E560(Object_14091E560*);   // 0x000000014091E560
void* sub_000000014091E830(Object_14091E830*, Object_14091E830_1*);   // 0x000000014091E830

// 0x0000000140914660
void* sub_0000000140914660(int nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140914660_2* pLocal1 = (Object_140914660_2*)sub_000000014091C5F0(g_0000000149E90940);
    Object_140914660_9 tLocal3 = {};
    Object_140914660 tLocal2;
    Object_14091E1D0(&tLocal2);
    Object_140914660_1 tLocal4 = {};
    __stosb((unsigned char*)(&tLocal2.n18), 0, 24);
    tLocal2.n30 = 0;
    tLocal2.p38 = 0;
    tLocal2.p40 = 0;
    tLocal2.p48 = 0;
    sub_000000014091E830((Object_14091E830*)pLocal1, (Object_14091E830_1*)&tLocal3);
    sub_000000014091E560((Object_14091E560*)&tLocal3);
    pLocal1->n08 = nArg3;
    pLocal1->n0C = nArg4;
    pLocal1->n1C = nArg1;
    pLocal1->f24 = (float)nArg2;
    pLocal1->n10 = -1;
    pLocal1->n14 = -1;
    pLocal1->n18 = -1;
    return pLocal1;
}
