// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1435F6110;
struct Object_1435F61D0;
struct Object_1435F66D0;
struct Object_1435F66D0_1;
struct Object_1435F9200;
struct Object_1435F9300;
struct Object_143603030;
struct Object_1435F15F0;
struct Object_1435F15F0_1;
struct Object_1435F15F0_2;
struct Object_1435F15F0
{
    Object_1435F15F0_2* p00;            // 0x00
};
struct Object_1435F15F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1435F15F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    char _unk0x2C[0x1];
    unsigned char n2D;                  // 0x2D
    char _unk0x2E[0x2];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F7];
    void* pA28;                         // 0xA28
};

extern char g_0000000148238840[];   // 0x0000000148238840
extern char g_000000014B07BECC[];   // 0x000000014B07BECC
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
bool bcIsPowerOf2(int);   // 0x0000000142D88DC0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
int sub_00000001435F5500(void*, void*);   // 0x00000001435F5500
void sub_00000001435F6110(Object_1435F6110*, void*, void**, int);   // 0x00000001435F6110
int sub_00000001435F61D0(Object_1435F61D0*, void*, int, void*, unsigned char);   // 0x00000001435F61D0
int sub_00000001435F66D0(Object_1435F66D0_1*, Object_1435F66D0*, int, int);   // 0x00000001435F66D0
void sub_00000001435F8990(void*, void*);   // 0x00000001435F8990
void sub_00000001435F8A70(void*, void*);   // 0x00000001435F8A70
void* sub_00000001435F9200(Object_1435F9200*, void*);   // 0x00000001435F9200
void* sub_00000001435F9300(Object_1435F9300*, void*, void**, unsigned int*, unsigned char*, unsigned char*, void**, void**, unsigned char*, int*, int*, void*, void**);   // 0x00000001435F9300
void sub_00000001435FB340(void*);   // 0x00000001435FB340
void sub_0000000143602FF0(void*, void*, void*);   // 0x0000000143602FF0
void sub_0000000143603030(Object_143603030*, void*, void*);   // 0x0000000143603030
void sub_0000000143611440(void*, void*);   // 0x0000000143611440
unsigned char sub_00000001436147D0(void*, int);   // 0x00000001436147D0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F15F0
int sub_00000001435F15F0(Object_1435F15F0* pArg1, void* pArg2, int nArg3, Object_1435F15F0_1* pArg4)
{
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(pArg2 && (char)((unsigned char*)pArg2)[0], "path && path[0]");
    pArg1->p00 = 0;
    if (nArg3 == 4)
    {
        return 5;
    }
    if (!pArg4->n04 || pArg4->n04 > 1023)
    {
        return 10;
    }
    if (pArg4->n10 > 0)
    {
        if (pArg4->n10 == 1)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 757, "Aligned cached buffer count of 1 isn't valid, it must be 2 or greater");
            return 10;
        }
        if (!pArg4->n14)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 763, "Aligned cached buffer size of 0 isn't valid");
            return 10;
        }
        if (!bcIsPowerOf2(pArg4->n14))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 769, "Aligned cached buffer size must be a power of 2 (%u isn't)", pArg4->n14);
            return 10;
        }
    }
    if (!sub_00000001436147D0(pArg2, nArg3))
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 776, "Drive containing path '%s' is of unsupported type and cannot house dynamic containers.", pArg2);
        return 13;
    }
    if (!sub_00000001437975D0(pArg2) && (nArg3 == 2 || nArg3 == 3))
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 782, "missing directory '%s' for existing container", pArg2);
        return 18;
    }
    void* pLocal1 = pArg4->p08 ? (void*)pArg4->p08 : (void*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1;
    if (sub_00000001437975D0(pArg2) && nArg3 == 1 && sub_00000001435F5500(pArg2, pLocal2))
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 792, "Error truncating existing container at '%s'.", pArg2);
        return 8;
    }
    pArg1->p00 = (Object_1435F15F0_2*)sub_00000001435F9200((Object_1435F9200*)pLocal2, pLocal2);
    void* pLocal3 = &pArg1->p00->n30;
    sub_0000000143602FF0(pLocal3, pArg4->p30, pArg4->p38);
    void* pLocal4 = &pArg1->p00->n30;
    sub_0000000143603030((Object_143603030*)pLocal4, pArg4->p40, pArg4->p48);
    sub_00000001435428C0(&pArg1->p00->n08, pArg2);
    pArg1->p00->n28 = nArg3;
    unsigned char nLocal5 = nArg3 == 2 ? 1 : 0;
    pArg1->p00->n2D = pArg4->n28;
    void* pLocal6 = sub_00000001435F9300((Object_1435F9300*)pLocal2, pLocal2, &pArg2, (unsigned int*)(&pArg4->n00), (unsigned char*)g_0000000148238840, &nLocal5, (void**)(&pArg4->n18), (void**)(&pArg4->n20), &pArg1->p00->n2D, (int*)(&pArg4->n10), &pArg4->n14, (void*)sub_00000001435F6110, (void**)pArg1);
    pArg1->p00->pA28 = pLocal6;
    void* pLocal7 = pArg1->p00->pA28;
    sub_0000000143611440(pLocal7, pArg1->p00);
    void* pLocal8 = (void*)((unsigned long long)pArg4->n04 * 0x40000000);
    int nLocal9;
    sub_00000001435FB340(&nLocal9);
    int nLocal10 = sub_00000001435F61D0((Object_1435F61D0*)pArg1->p00, pLocal8, nArg3, &nLocal9, pArg1->p00->n2D);
    if (nLocal10)
    {
        sub_00000001435F8A70(pLocal2, pArg1->p00->pA28);
        sub_00000001435F8990(pLocal2, pArg1->p00);
        pArg1->p00 = 0;
        return nLocal10;
    }
    nLocal10 = sub_00000001435F66D0((Object_1435F66D0_1*)pArg1->p00, (Object_1435F66D0*)pArg4, nArg3, nLocal9);
    if (nLocal10)
    {
        sub_00000001435F8A70(pLocal2, pArg1->p00->pA28);
        sub_00000001435F8990(pLocal2, pArg1->p00);
        pArg1->p00 = 0;
        return nLocal10;
    }
    if (!nLocal10)
    {
        sub_0000000140343BF0(g_000000014B07BECC, 5);
    }
    return nLocal10;
}
