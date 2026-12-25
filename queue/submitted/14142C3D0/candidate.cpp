// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414315A0_1;
struct Object_14142C3D0;
struct Object_14142C3D0_1;
struct Object_14142C3D0_2;
struct Object_14142C3D0_3;
struct Object_14142C3D0_4;
#pragma pack(push, 1)
struct Object_14142C3D0
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    char _unk0x06[0x6];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_14142C3D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x328];
    void* p330;                         // 0x330
};
struct Object_14142C3D0_2
{
    void* _unk0x00[4];
};
struct Object_14142C3D0_3
{
    void* p00;                          // 0x00
};
struct Object_14142C3D0_4
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

extern char g_000000014AAC3118[];   // 0x000000014AAC3118
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void sub_000000014142C290(void*, void*);   // 0x000000014142C290
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
int sub_00000001414315A0(Object_1414315A0_1*, void*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x00000001414315A0
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}

// 0x000000014142C3D0
void* sub_000000014142C3D0(Object_14142C3D0_1* pArg1, Object_14142C3D0* pArg2)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismTile.cpp"
    D2_ASSERT_TEXT(pArg2->n04 >= 0, "ptTileComp->sCacheIndex >= INVALID_HARDWARE_ADDRESS");
    if (!pArg2->n04)
    {
        sub_0000000140486560(g_000000014AAC3118, (void*)4096);
        void* pLocal2 = sub_0000000140486430(g_000000014AAC3118);
        void* pLocal3 = pArg2->p0C;
        sub_000000014142C290(pLocal3, pLocal2);
        void* pLocal4 = pArg1->p00;
        Object_14142C3D0_2 tLocal5;
        PrismContext::GetThreadLoadingFrameBundle(pLocal4, &tLocal5);
        void* pLocal6 = ((Object_14142C3D0_3*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal5)))->p00;
        void* pLocal7 = sub_0000000140486430(g_000000014AAC3118);
        void* pLocal8 = &((Object_14142C3D0_4*)sub_000000014101F830(&tLocal5))->n80;
        void* pLocal9 = pLocal6;
        void* pLocal10 = pArg1->p330;
        pArg2->n04 = (short)sub_00000001414315A0((Object_1414315A0_1*)pLocal10, pLocal9, pLocal8, pArg2, pLocal7, (void*)1024, 32, 32);
        sub_000000014101DBA0(&tLocal5);
    }
    void* pLocal1 = sub_0000000141430F30(pArg1->p330, (unsigned short)pArg2->n04);
    return pLocal1;
}
