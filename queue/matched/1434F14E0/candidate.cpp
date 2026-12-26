// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434FAF70;
struct Object_1434FB9A0;
struct Object_1434F14E0;
struct Object_1434F14E0
{
    char _unk0x00[0x294];
    unsigned int n294;                  // 0x294
    char _unk0x298[0x20];
    void* p2B8;                         // 0x2B8
};
struct Interface_1434F14E0
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

struct Class_1434F14E0_0
{
    Class_1434F14E0_0(void*);   // 0x00000001434FAF70
    ~Class_1434F14E0_0();   // 0x00000001434FB9A0
    void* a00;
};

// 0x00000001434F14E0
void* sub_00000001434F14E0(void* pArg1)
{
    Class_1434F14E0_0 pLocal1(pArg1);
#line 1160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434FBC00((void**)&pLocal1, 0), "archiveptr != nullptr");
    void* pLocal2 = ((Object_1434F14E0*)sub_00000001434FBC80((void**)&pLocal1))->p2B8;
    ((Object_1434F14E0*)sub_00000001434FBC80((void**)&pLocal1))->p2B8 = 0;
    if (!pLocal2)
    {
        void* pLocal3 = bc::AllocatorInstance();
        pLocal2 = ((Interface_1434F14E0*)pLocal3)->vf1((unsigned long long)((Object_1434F14E0*)sub_00000001434FBC80((void**)&pLocal1))->n294, 16);
    }
    return pLocal2;
}
