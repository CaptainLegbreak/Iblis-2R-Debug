// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414E3600;
struct Object_1414E3600_1;
struct Object_1414E3600;
struct Object_1414E3600_3;
struct Object_1414E3600_4;
struct Object_1414E3600_3;
struct Object_1414E3600
{
    void* _unk0x00[2];
};
struct Object_1414E3600_1
{
    long long _unk0x00[2];
};
struct Object_1414E3600_3
{
    int _unk0x00[9];
};
struct Object_1414E3600_4
{
    void* _unk0x00[5];
};

void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_00000001414E4940(void*, void*, void*, void*);   // 0x00000001414E4940
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E3600
void sub_00000001414E3600(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        __m128 nLocal2 = ((__m128*)pArg2)[nLocal1 * 2];
        __m128 nLocal3 = ((__m128*)pArg2)[nLocal1 * 2 + 1];
        Object_1414E3600 tLocal4;
        tLocal4 = *(Object_1414E3600*)((Object_1414E3600_1*)pArg3 + nLocal1);
        __m128 nLocal5 = nLocal3;
        __m128 nLocal6 = nLocal2;
        Object_1414E3600_4 tLocal7;
        Object_1414E3600_3 tLocal8;
        tLocal8 = *(Object_1414E3600_3*)sub_00000001414E4940(&tLocal7, &nLocal6, &nLocal5, &tLocal4);
        void* pLocal9 = sub_0000000142B78350();
        sub_00000001410CA410(pLocal9, g_000000014826EF50, &tLocal8, 0);
    }
}
