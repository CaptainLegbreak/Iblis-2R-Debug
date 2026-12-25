// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B86C00;
struct Object_142B86CB0;
struct Object_142B86D80;
struct Object_142CC2270;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_143125A60;
struct Object_143125A60_1;
struct Object_143125A60_2;
struct Object_143125A60
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5B7];
    void* p5C8;                         // 0x5C8
    unsigned char n5D0;                 // 0x5D0
    char _unk0x5D1[0x267];
    unsigned char n838;                 // 0x838
};
struct Object_143125A60_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143125A60_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(Object_142B86CB0*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
bool sub_0000000142CC2270(Object_142CC2270*);   // 0x0000000142CC2270
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_0000000142E76D40(void*);   // 0x0000000142E76D40
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
namespace ComputeTask { 
void Dispatch(void*, void*, void*);   // 0x00000001430D36A0
}
void sub_0000000143127200(void*, void*, int, void*);   // 0x0000000143127200

// 0x0000000143125A60
void sub_0000000143125A60(Object_143125A60* pArg1, void* pArg2, Object_143125A60_1* pArg3)
{
    if (sub_0000000142CC2270((Object_142CC2270*)pArg1))
    {
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_system.cpp"
        D2_ASSERT_TEXT(pArg1->p5C8, "m_intermediateBufferView != nullptr");
        void* pLocal1 = pArg3->p10;
        void* pLocal2 = pArg3->p00;
        sub_0000000142EF4E30(pLocal2, -1, "PPR Projection");
        void* pLocal3 = sub_0000000142EF8B50();
        void* pLocal4 = pArg3->p00;
        sub_0000000142EF9590(pLocal3, pLocal4, (void*)"PPR Projection", 0, 0);
        void* pLocal5 = sub_0000000142B78350();
        void* pLocal6 = pArg3->p00;
        sub_0000000142B86C00((Object_142B86C00*)pLocal5, pLocal6);
        void* pLocal7 = sub_0000000142B78350();
        void* pLocal8 = pArg3->p00;
        sub_0000000142B86CB0((Object_142B86CB0*)pLocal7, pLocal8);
        void* pLocal9 = sub_0000000142B78350();
        void* pLocal10 = pArg3->p00;
        sub_0000000142B86D80((Object_142B86D80*)pLocal9, pLocal10);
        sub_0000000142E76B10(pArg3->p00, pArg2);
        sub_0000000143127200(pLocal1, pArg3->p00, 17, &pArg1->n10);
        void* pLocal11 = sub_0000000142E76D40(pArg2);
        int nLocal12 = *(int*)((char*)&pLocal11 + 0) * *(int*)((char*)&pLocal11 + 4);
        Object_143125A60_2 tLocal13;
        tLocal13.n00 = nLocal12 / 128 + 1;
        tLocal13.n04 = 1;
        tLocal13.n08 = 1;
        void* pLocal14 = &pArg1->n838;
        ComputeTask::Dispatch(pLocal14, &tLocal13, pArg3);
        void* pLocal15 = &pArg1->n5D0;
        ComputeTask::Dispatch(pLocal15, &tLocal13, pArg3);
        void* pLocal16 = sub_0000000142EF8B50();
        void* pLocal17 = pArg3->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal16, (Object_142EF9930*)pLocal17);
        sub_0000000142EF4D80(pArg3->p00);
    }
}
