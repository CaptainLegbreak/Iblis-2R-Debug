// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141854080;
struct Object_141854080_1;
struct Object_141854080_2;
struct Object_141854080
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x127];
    void* p140;                         // 0x140
};
#pragma pack(push, 1)
struct Object_141854080_1
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x8];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141854080_2
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
};

extern __m128 g_0000000145FF26C0;   // 0x0000000145FF26C0
void* sub_0000000141859910(void*, int);   // 0x0000000141859910
int sub_0000000141859990(void*);   // 0x0000000141859990
bool sub_0000000141869A40(void*);   // 0x0000000141869A40
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014186ACE0(void*, void*);   // 0x000000014186ACE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014186B000(void*, void*);   // 0x000000014186B000
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014186CD40(void*, float);   // 0x000000014186CD40
// iblis: differs structs passed by value are written the way the compiler passes them
float sub_000000014186CEE0(void*);   // 0x000000014186CEE0
void sub_000000014186D040(void*, float);   // 0x000000014186D040
// iblis: differs structs passed by value are written the way the compiler passes them
float sub_000000014186D1E0(void*);   // 0x000000014186D1E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141854080
void sub_0000000141854080(Object_141854080* pArg1, float fArg2)
{
    int nLocal1 = sub_0000000141859990(&pArg1->n18);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n18;
        Object_141854080_1* pLocal4 = (Object_141854080_1*)sub_0000000141859910(pLocal3, nLocal2);
        void* pLocal5 = pLocal4->p34;
        char nLocal6 = (char)sub_0000000141869A40(pLocal5);
        if (nLocal6 == 2)
        {
            continue;
        }
        __m128 nLocal7 = g_0000000145FF26C0;
        sub_000000014186ACE0(pLocal5, &nLocal7);
        __m128 nLocal8 = g_0000000145FF26C0;
        sub_000000014186B000(pLocal5, &nLocal8);
        if (nLocal6)
        {
            continue;
        }
        pLocal4->f20 = 0.0f;
        pLocal4->f24 = sub_000000014186CEE0(pLocal5);
        pLocal4->f28 = sub_000000014186D1E0(pLocal5);
        sub_000000014186CD40(pLocal5, fArg2);
        sub_000000014186D040(pLocal5, fArg2);
    }
    Object_141854080_2* pLocal9 = (Object_141854080_2*)pArg1->p140;
    while (pLocal9)
    {
        sub_0000000141854080((Object_141854080*)pLocal9, fArg2);
        pLocal9 = (Object_141854080_2*)pLocal9->p150;
    }
}
