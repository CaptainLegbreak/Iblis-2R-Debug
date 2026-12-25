// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_140B53280;
struct Object_140B53280;
struct Object_140B53280_2;
struct Object_140B53280_3;
struct Object_140B53280_4;
struct Object_140B53280_5;
struct Object_140B53280
{
    void* _unk0x00[277];
};
struct Object_140B53280_2
{
    long long _unk0x00[34];
};
struct Object_140B53280_3
{
    void* p00;                          // 0x00
    long long a08[257];
    int n810;                           // 0x810
    int n814;                           // 0x814
};
struct Object_140B53280_5
{
    char _unk0x00[0xA0];
};
struct Object_140B53280_4
{
    int n00;                            // 0x00
    Object_140B53280_5 a04[1];
};
struct Interface_140B53280
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140B53280_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140B53280
void* sub_0000000140B53280(unsigned char nArg1)
{
    void* pLocal2 = bc::AllocatorInstance();
    Object_140B53280_3* pLocal1 = (Object_140B53280_3*)((Interface_140B53280*)pLocal2)->vf1(0x8A8, 16);
    Object_140B53280 tLocal3 = {};
    *(Object_140B53280*)pLocal1 = tLocal3;
    Object_140B53280_2 tLocal4;
    sub_0000000140495C10((char*)(&tLocal4), "%s\\AnimData.D2", (void*)"data\\global");
    void* file = FOpenFile(&tLocal4, 1);
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(file, "file");
    void* pLocal6 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)file);
    void* pLocal7 = bc::AllocatorInstance();
    pLocal1->p00 = ((Interface_140B53280_1*)pLocal7)->vf1(pLocal6, 16);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "ptTbl->pbMemBlock");
    FReadFile((Object_1419A8F70_1*)file, pLocal1->p00, pLocal6, 0);
    sub_00000001419A8F50(file);
    Object_140B53280_4* pLocal8 = (Object_140B53280_4*)pLocal1->p00;
    int nLocal9 = 0;
    for (; nLocal9 < 256; ++nLocal9)
    {
        pLocal1->a08[nLocal9] = (long long)pLocal8;
        int nLocal10 = pLocal8->n00;
        pLocal8 = (Object_140B53280_4*)(&pLocal8->a04[nLocal10]);
    }
    pLocal1->n810 = 0x800;
    pLocal1->n814 = 256;
    return pLocal1;
}
