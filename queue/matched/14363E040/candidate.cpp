// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363DFD0;
struct Object_143643720_1;
struct Object_143791750;
struct Object_14363E040;
struct Object_14363E040_1;
struct Object_14363E040_2;
struct Object_14363E040_3;
struct Object_14363E040_4;
struct Object_14363E040
{
    char _unk0x00[0x48];
    Object_14363E040_2* p48;            // 0x48
};
struct alignas(8) Object_14363E040_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    char _unk0x3A[0xE];
};
struct Object_14363E040_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14363E040_3
{
    long long _unk0x00[2];
};
struct Object_14363E040_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77F7];
    unsigned char n7800;                // 0x7800
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
unsigned char sub_000000014363DFD0(Object_14363DFD0*);   // 0x000000014363DFD0
int sub_0000000143640170(Object_143643720_1**, void*, int*, int*, void*, int);   // 0x0000000143640170
int sub_0000000143640350(void*, void*, void*, int);   // 0x0000000143640350
int sub_0000000143640450(void*, void*, void*, int, void*);   // 0x0000000143640450
int sub_0000000143640560(void*, long long);   // 0x0000000143640560
int sub_0000000143640640(void*, long long, long long);   // 0x0000000143640640
void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void* bcGetFileSize(void*);   // 0x0000000143791470
void* bcGetFilePos(Object_143791750*);   // 0x0000000143791750
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363E040
int sub_000000014363E040(Object_14363E040* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcIsFileOpen(pArg2), "bcIsFileOpen(file)");
#line 818 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_data");
    if (!sub_000000014363DFD0((Object_14363DFD0*)pArg1) && !nArg4)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 825, "KMT flush called without any updates.");
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
        D2_ASSERT_TEXT(sub_000000014363DFD0((Object_14363DFD0*)pArg1), "HasUpdates_()");
    }
    Object_14363E040_1 tLocal1;
    tLocal1.p28 = &pArg1->p48->n08;
    *(Object_14363E040_3*)(&tLocal1.n38) = *(Object_14363E040_3*)tLocal1.p28;
    tLocal1.n38 = 7;
    tLocal1.n08 = 16;
    tLocal1.n0C = 0;
    tLocal1.n18 = 0;
    sub_0000000143650800(&tLocal1.n38, (void*)(unsigned long long)tLocal1.n08, &tLocal1.n0C, &tLocal1.n18);
    tLocal1.n00 = tLocal1.n08;
    tLocal1.n04 = tLocal1.n0C;
    int nLocal2 = sub_0000000143640350(pArg2, (void*)"section header", &tLocal1, 8);
    if (nLocal2)
    {
        return nLocal2;
    }
    nLocal2 = sub_0000000143640350(pArg2, (void*)"file header", &tLocal1.n38, 16);
    if (nLocal2)
    {
        return nLocal2;
    }
    tLocal1.p20 = bcGetFilePos((Object_143791750*)pArg2);
    Object_14363E040_4* pLocal3 = (Object_14363E040_4*)sub_0000000140343850(tLocal1.p20, (void*)16);
    tLocal1.p30 = pLocal3;
    pLocal3 = (Object_14363E040_4*)(&pLocal3->n08);
    nLocal2 = sub_0000000143640560(pArg2, (char*)pLocal3 - (char*)tLocal1.p20);
    if (nLocal2)
    {
        return nLocal2;
    }
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcGetFilePos((Object_143791750*)pArg2) == pLocal3, "bcGetFilePos(file) == nextFilePos");
    nLocal2 = sub_0000000143640170((Object_143643720_1**)pArg1, pArg2, &tLocal1.n04, (int*)(&tLocal1), pArg3, nArg4);
    if (nLocal2)
    {
        return nLocal2;
    }
    tLocal1.p10 = &((char*)pLocal3)[tLocal1.n00];
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcGetFilePos((Object_143791750*)pArg2) == tLocal1.p10, "bcGetFilePos(file) == endOfSortedSection");
    nLocal2 = sub_0000000143640450(pArg2, (void*)"section header", &tLocal1, 8, tLocal1.p30);
    if (nLocal2)
    {
        return nLocal2;
    }
    pLocal3 = (Object_14363E040_4*)sub_0000000140343850(tLocal1.p10, (void*)4096);
    pLocal3 = (Object_14363E040_4*)sub_0000000140343850(&pLocal3->n7800, (void*)65536);
    nLocal2 = sub_0000000143640640(pArg2, (char*)pLocal3 - (char*)tLocal1.p10, (long long)tLocal1.p10);
    if (nLocal2)
    {
        return nLocal2;
    }
#line 887 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcGetFileSize(pArg2) == pLocal3, "bcGetFileSize(file) == nextFilePos");
    return 0;
}
