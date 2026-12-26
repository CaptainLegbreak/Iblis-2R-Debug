// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435FFFE0;
struct Object_143791750;
struct Object_1435FFB30;
struct Object_1435FFB30_1;
struct Object_1435FFB30_2;
struct Object_1435FFB30_3;
struct Object_1435FFB30_4;
struct Object_1435FFB30_5;
struct Object_1435FFB30_6;
struct Object_1435FFB30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    Object_1435FFB30_1* p18;            // 0x18
    unsigned int n20;                   // 0x20
};
struct Object_1435FFB30_1
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x80];
    unsigned int nA8;                   // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_1435FFB30_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    Object_1435FFB30_4* p08;            // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    int n18;                            // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    void* _unk0x28[2];
    unsigned long long n38;             // 0x38
    void* _unk0x40[1];
};
struct Object_1435FFB30_3
{
    long long _unk0x00[10];
};
struct Object_1435FFB30_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x10];
    unsigned long long n18;             // 0x18
};
struct Object_1435FFB30_5
{
    void* _unk0x00[32];
};
struct Object_1435FFB30_6
{
    long long _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_00000001435FFFE0(Object_1435FFFE0*);   // 0x00000001435FFFE0
void sub_00000001436002E0(void*, unsigned char, void*, void*, int, void*, void*, void*, void*);   // 0x00000001436002E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000143601920(void*, int);   // 0x0000000143601920
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void* bcGetFilePos(Object_143791750*);   // 0x0000000143791750
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435FFB30
int sub_00000001435FFB30(Object_1435FFB30* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, void* pArg5)
{
    if (!sub_00000001435FFFE0((Object_1435FFFE0*)pArg1))
    {
        return 6;
    }
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(bcIsFileOpen(&pArg1->n00), "bcIsFileOpen(writer->fd)");
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(pArg1->n20 < pArg1->p18->nA8, "writer->keyLayoutIndex < writer->container->keyLayoutCount");
    Object_1435FFB30_4* tLocal1_p08;
    void* tLocal1_p20;
    unsigned long long tLocal1_n38;
    int tLocal1_n00;
    int tLocal1_n10;
    unsigned int tLocal1_n04;
    int tLocal1_n18;
    tLocal1_p08 = (Object_1435FFB30_4*)((Object_1435FFB30_3*)pArg1->p18->pB0 + pArg1->n20);
    tLocal1_p20 = bcGetFilePos((Object_143791750*)(&pArg1->n00));
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(!((unsigned long long)tLocal1_p20 % (unsigned long long)tLocal1_p08->n04), "fileOffset % keyLayoutInfo.keyLayout.alignment == 0");
    tLocal1_n38 = (unsigned long long)tLocal1_p20 / (unsigned long long)tLocal1_p08->n04;
    if (tLocal1_n38 > tLocal1_p08->n18)
    {
        return 16;
    }
    tLocal1_n00 = 0;
    int nLocal2 = sub_0000000143791970((void**)(&pArg1->n00), pArg3, nArg4, (int*)(&tLocal1_n00));
    if (!sub_000000014033AD30(&nLocal2))
    {
        Object_1435FFB30_5 tLocal3;
        sub_0000000143601920(&tLocal3, nLocal2);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 830, "Failed to write to archive %llu:%llu. Error (%u): %s", pArg1->p08, pArg1->p10, nLocal2, &tLocal3);
        return 8;
    }
    if (tLocal1_n00 != nArg4)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 836, "Short write for archive %llu:%llu.", pArg1->p08, pArg1->p10);
        return 8;
    }
    tLocal1_n10 = nArg4 % tLocal1_p08->n04;
    tLocal1_n04 = tLocal1_n10 ? tLocal1_p08->n04 - tLocal1_n10 : 0;
    if (tLocal1_n04 > 0)
    {
#line 844 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
        D2_ASSERT_TEXT(tLocal1_n04 < tLocal1_p08->n04, "numPadBytes < keyLayoutInfo.keyLayout.alignment");
        tLocal1_n00 = 0;
        tLocal1_n18 = sub_0000000143791970((void**)(&pArg1->n00), pArg1->p18->p20, tLocal1_n04, (int*)(&tLocal1_n00));
        nLocal2 = tLocal1_n18;
        if (!sub_000000014033AD30(&nLocal2) || tLocal1_n00 != tLocal1_n04)
        {
            Object_1435FFB30_6 tLocal4;
            sub_0000000143601920(&tLocal4, nLocal2);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 853, "Failed to pad archive %llu:%llu. Error (%u): %s", pArg1->p08, pArg1->p10, nLocal2, &tLocal4);
            return 8;
        }
    }
    sub_00000001436002E0(pArg2, pArg1->p18->n0D, pArg1->p18->p10, tLocal1_p08, pArg1->n20, pArg1->p08, pArg1->p10, tLocal1_p20, pArg5);
    return 0;
}
