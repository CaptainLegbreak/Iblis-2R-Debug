// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143791750;
struct Object_14363E8B0;
struct Object_14363E8B0_1;
struct Object_14363E8B0_2;
struct Object_14363E8B0_3;
struct Object_14363E8B0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14363E8B0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_14363E8B0_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_14363E8B0_3
{
    char _unk0x00[0x7800];
    unsigned char n7800;                // 0x7800
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
int sub_0000000143640350(void*, void*, void*, int);   // 0x0000000143640350
int sub_0000000143640560(void*, long long);   // 0x0000000143640560
void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800
void* bcGetFilePos(Object_143791750*);   // 0x0000000143791750

// 0x000000014363E8B0
int sub_000000014363E8B0(Object_14363E8B0* pArg1, void* pArg2, long long nArg3)
{
    char aLocal1[16];
    sub_00000001403361E0(aLocal1, (void*)16);
    *(unsigned short*)((char*)&aLocal1 + 0) = 7;
    *(unsigned char*)((char*)&aLocal1 + 2) = pArg1->n14;
    *(unsigned char*)((char*)&aLocal1 + 3) = 0;
    *(unsigned char*)((char*)&aLocal1 + 4) = 4;
    *(unsigned char*)((char*)&aLocal1 + 5) = 5;
    *(unsigned char*)((char*)&aLocal1 + 6) = 9;
    *(unsigned char*)((char*)&aLocal1 + 7) = 30;
    *(long long*)((char*)&aLocal1 + 8) = nArg3;
    unsigned int nLocal2 = 16;
    int nLocal3 = 0;
    Object_14363E8B0_1 tLocal4;
    tLocal4.n00 = 0;
    sub_0000000143650800(aLocal1, (void*)(unsigned long long)nLocal2, &nLocal3, &tLocal4);
    Object_14363E8B0_2 tLocal5;
    tLocal5.n00 = nLocal2;
    tLocal5.n04 = nLocal3;
    int nLocal6 = sub_0000000143640350(pArg2, (void*)"section header", &tLocal5, 8);
    if (nLocal6)
    {
        return nLocal6;
    }
    nLocal6 = sub_0000000143640350(pArg2, (void*)"file header", aLocal1, 16);
    if (nLocal6)
    {
        return nLocal6;
    }
    void* pLocal7 = bcGetFilePos((Object_143791750*)pArg2);
    Object_14363E8B0_3* pLocal8 = (Object_14363E8B0_3*)sub_0000000140343850(pLocal7, (void*)16);
    nLocal6 = sub_0000000143640560(pArg2, (char*)pLocal8 - (char*)pLocal7);
    if (nLocal6)
    {
        return nLocal6;
    }
#line 1063 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcGetFilePos((Object_143791750*)pArg2) == pLocal8, "bcGetFilePos(file) == nextFilePos");
    tLocal5.n00 = 0;
    tLocal5.n04 = 0;
    nLocal6 = sub_0000000143640350(pArg2, (void*)"section header", &tLocal5, 8);
    if (nLocal6)
    {
        return nLocal6;
    }
    pLocal7 = bcGetFilePos((Object_143791750*)pArg2);
    pLocal8 = (Object_14363E8B0_3*)sub_0000000140343850(pLocal7, (void*)4096);
    pLocal8 = (Object_14363E8B0_3*)sub_0000000140343850(&pLocal8->n7800, (void*)65536);
    nLocal6 = sub_0000000143640560(pArg2, (char*)pLocal8 - (char*)pLocal7);
    if (nLocal6)
    {
        return nLocal6;
    }
#line 1082 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcGetFilePos((Object_143791750*)pArg2) == pLocal8, "bcGetFilePos(file) == nextFilePos");
    return 0;
}
