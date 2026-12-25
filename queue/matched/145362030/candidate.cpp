#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145362030;
struct Object_145362030_1;
struct Object_145362030_2;
struct Object_145362030
{
    __m128 _unk0x00[1];
};
struct Object_145362030_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8F];
};
struct Object_145362030_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0

struct Both_145362030 : Object_145362030, Object_145362030_1 {};
// 0x0000000145362030
void* sub_0000000145362030(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    Both_145362030 tLocal1;
    sub_00000001403BECE0(&(Object_145362030&)tLocal1, 24, 1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        if (nLocal2)
        {
            sub_00000001403BD1A0(&((Object_145362030_1&)tLocal1).n00, (void*)".");
        }
        sub_0000000140A1BFF0(&(Object_145362030_1&)tLocal1, ((Object_145362030_2*)((char*)pArg2 + nLocal2))->n00);
    }
    sub_00000001403C4690((Object_1403C4690*)(&(Object_145362030&)tLocal1), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&(Object_145362030&)tLocal1));
    return pArg1;
}
