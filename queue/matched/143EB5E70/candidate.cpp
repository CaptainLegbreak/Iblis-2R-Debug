// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EB7760;
struct Object_143EB7890;
struct Object_143EB7890_1;
struct Object_143EB5E70;
struct Object_143EB5E70_1;
struct Object_143EB5E70_2;
struct Object_143EB5E70_3;
struct Object_143EB5E70_4;
struct Object_143EB5E70_5;
struct Object_143EB5E70_6;
struct Object_143EB5E70_7;
struct Object_143EB5E70_8;
struct Object_143EB5E70
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x104];
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
};
struct Object_143EB5E70_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143EB5E70_2
{
    Object_143EB5E70_1* p00;            // 0x00
};
struct Object_143EB5E70_3
{
    void* p00;                          // 0x00
};
struct Object_143EB5E70_4
{
    int n00;                            // 0x00
};
struct Object_143EB5E70_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x108];
    void* p110;                         // 0x110
};
struct Object_143EB5E70_6
{
    void* _unk0x00[15];
};
struct Object_143EB5E70_7
{
    void* _unk0x00[15];
};
struct Object_143EB5E70_8
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
    void* p58;                          // 0x58
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143EB7760(Object_143EB7760*);   // 0x0000000143EB7760
int sub_0000000143EB7890(Object_143EB7890*, Object_143EB7890_1*);   // 0x0000000143EB7890

// 0x0000000143EB5E70
void sub_0000000143EB5E70(void* pArg1, Object_143EB5E70_3* ptptData, Object_143EB5E70_4* ptnSize)
{
    Object_143EB5E70* ptProject = (Object_143EB5E70*)pArg1;
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptProject, "ptProject");
    void* ptData;
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptptData, "ptptData");
    int nSize;
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptnSize, "ptnSize");
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptProject->n10C, "ptProject->nNumTiles");
    nSize = sub_0000000143EB7760((Object_143EB7760*)ptProject);
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(nSize, "nSize");
    Object_143EB5E70_2* pLocal3 = (Object_143EB5E70_2*)bc::AllocatorInstance();
    void* pLocal4 = pLocal3->p00->p08;
    ptData = ((void* (*)(void*, void*, int))pLocal4)(pLocal3, (void*)(long long)nSize, 16);
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    memset(ptData, 0, (long long)nSize);
    ptptData->p00 = ptData;
    ptnSize->n00 = nSize;
    void* pLocal6 = ptData;
    nSize = 280;
    memcpy(ptData, ptProject, (long long)nSize);
    Object_143EB5E70_5* pLocal7 = (Object_143EB5E70_5*)ptData;
    ptData = &((char*)ptData)[nSize];
    nSize = (int)((long long)ptProject->n10C * 120);
    memcpy(ptData, ptProject->p110, (long long)nSize);
    pLocal7->p110 = (void*)((char*)ptData - (char*)pLocal6);
    void* pLocal8 = ptData;
    ptData = &((char*)ptData)[nSize];
    int nLocal9 = 0;
    for (; nLocal9 < ptProject->n10C; ++nLocal9)
    {
        void* pLocal10 = (Object_143EB5E70_6*)ptProject->p110 + nLocal9;
        Object_143EB5E70_8* pLocal11 = (Object_143EB5E70_8*)(&((Object_143EB5E70_7*)pLocal8)[nLocal9]);
        pLocal11->p58 = 0;
        nSize = sub_0000000143EB7890((Object_143EB7890*)ptData, (Object_143EB7890_1*)pLocal10);
        pLocal11->n48 = (int)(long long)((char*)ptData - (char*)pLocal6);
        pLocal11->n4C = nSize;
        ptData = &((char*)ptData)[nSize];
    }
    ptProject->n04 |= 2;
    pLocal7->n04 |= 4;
    pLocal7->n04 |= 2;
}
