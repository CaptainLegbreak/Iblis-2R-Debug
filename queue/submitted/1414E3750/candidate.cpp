// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E3750;
struct Object_1414E3750_1;
struct Object_1414E3750_2;
struct Object_1414E3750;
struct Object_1414E3750
{
    long long _unk0x00[6];
};
struct Object_1414E3750_1
{
    void* _unk0x00[6];
};
struct Object_1414E3750_2
{
    long long _unk0x00[2];
};

void* sub_00000001414E4AA0(void*, __m128, __m128, __m128, void*);   // 0x00000001414E4AA0
// iblis: differs a struct is passed by value
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E3750
void sub_00000001414E3750(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        Object_1414E3750 tLocal3;
        Object_1414E3750_1 tLocal2;
        tLocal3 = *(Object_1414E3750*)sub_00000001414E4AA0(&tLocal2, ((__m128*)pArg2)[nLocal1 * 3], ((__m128*)pArg2)[nLocal1 * 3 + 1], ((__m128*)pArg2)[nLocal1 * 3 + 2], &((Object_1414E3750_2*)pArg3)[nLocal1]);
        void* pLocal4 = sub_0000000142B78350();
        sub_00000001414E6780(pLocal4, g_000000014826EF50, &tLocal3, 0);
    }
}
