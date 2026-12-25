// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1439D7B40 Object_1439D7B40;
typedef struct Object_1439D7B40_2 Object_1439D7B40_2;
typedef struct Object_1439D7BA0 Object_1439D7BA0;
typedef struct Object_1439D8080 Object_1439D8080;
typedef struct Object_1439D8080_1 Object_1439D8080_1;
typedef struct Object_1439D8C90 Object_1439D8C90;
typedef struct Object_1439D8C90_1 Object_1439D8C90_1;
typedef struct Object_1439D8C90_2 Object_1439D8C90_2;
typedef struct Object_1439D8C90_3 Object_1439D8C90_3;
typedef struct Object_1439D8C90_4 Object_1439D8C90_4;
typedef struct Object_1439D8C90_5 Object_1439D8C90_5;
typedef struct Object_1439D8C90_6 Object_1439D8C90_6;
typedef struct Object_1439D8C90_7 Object_1439D8C90_7;
struct Object_1439D8C90
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_1439D8C90_5
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x8];
};
struct Object_1439D8C90_6
{
    long long _unk0x00[1];
};
struct Object_1439D8C90_1
{
    char _unk0x00[0x3E0];
    long long a3E0[123];
    Object_1439D8C90_6 a7B8[155];
    char _unk0xC90[0x4];
    Object_1439D8C90_5 aC94[1];
};
struct Object_1439D8C90_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1439D8C90_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
struct Object_1439D8C90_4
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
};
struct Object_1439D8C90_7
{
    int n00;                            // 0x00
};

extern char g_000000014B0E7F00[];   // 0x000000014B0E7F00
void sub_00000001439D7B40(Object_1439D7B40*, Object_1439D7B40_2*);   // 0x00000001439D7B40
void sub_00000001439D7BA0(Object_1439D7BA0**, Object_1439D7BA0*);   // 0x00000001439D7BA0
void sub_00000001439D8080(Object_1439D8080_1*, Object_1439D8080*);   // 0x00000001439D8080
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D8C90
void sub_00000001439D8C90(Object_1439D8C90_1* pArg1, Object_1439D8C90* pArg2, void* pArg3)
{
    (pArg2->n06 >> 9 & 127) + 1 == 1 || (_wassert(L"SPAN_COUNT(span->flags) == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x4E7), 0);
    unsigned int nLocal1 = pArg2->n04;
    Object_1439D8C90_4* pLocal2 = (Object_1439D8C90_4*)((void**)g_000000014B0E7F00 + nLocal1);
    int nLocal3 = (void*)pArg1->a3E0[nLocal1] == pArg2;
    Object_1439D8C90_3* pLocal4 = nLocal3 ? (void*)(&((Object_1439D8C90_2*)pArg1)[nLocal1].n04) : (void*)(&pArg2->n08);
    if (pLocal4->n04 == pLocal2->n04 - 1)
    {
        pArg1->aC94[0].n00 > 0 || (_wassert(L"heap->span_counter[0].current_allocations > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x4F3), 0);
        if (pArg1->aC94[0].n00)
        {
            --pArg1->aC94[0].n00;
        }
        if (nLocal3)
        {
            pLocal4->n04 = 0;
        }
        else
        {
            if (pLocal4->n04 > 0)
            {
                sub_00000001439D7BA0((Object_1439D7BA0**)(&pArg1->a7B8[nLocal1]), (Object_1439D7BA0*)pArg2);
            }
        }
        sub_00000001439D8080((Object_1439D8080_1*)pArg1, (Object_1439D8080*)pArg2);
        return;
    }
    if (pLocal4->n04 == 0)
    {
        sub_00000001439D7B40((Object_1439D7B40*)(&pArg1->a7B8[nLocal1]), (Object_1439D7B40_2*)pArg2);
        pLocal4->n02 = pLocal2->n04;
    }
    ++pLocal4->n04;
    void* pLocal5 = &pArg2->n20;
    unsigned int nLocal6 = (unsigned int)(long long)((char*)pArg3 - (char*)pLocal5);
    int nLocal7 = nLocal6 / (unsigned int)pLocal2->n00;
    Object_1439D8C90_7* pLocal8 = (Object_1439D8C90_7*)(&((char*)pLocal5)[(unsigned int)(nLocal7 * pLocal2->n00)]);
    pLocal8->n00 = pLocal4->n00;
    pLocal4->n00 = *(unsigned short*)((char*)&nLocal7 + 0);
}
