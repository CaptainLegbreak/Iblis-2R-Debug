// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431E0730;
struct Object_1431E0730_1;
struct Object_1431E0730_2;
struct Object_1431E0730_3;
struct Object_1431E0730_4;
struct Object_1431E0730_5;
struct Object_1431E6D30;
struct Object_1431E71B0;
struct Object_1431E0730_5
{
    char _unk0x00[0x30];
};
struct Object_1431E0730_4
{
    char _unk0x00[0x30];
};
struct Object_1431E0730_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x98];
};
#pragma pack(push, 1)
struct Object_1431E0730_2
{
    char _unk0x00[0x8];
    int BoneCount;                          // 0x08
    Object_1431E0730_3* p0C;                // 0x0C
};
#pragma pack(pop)
struct Object_1431E0730_1
{
    char _unk0x00[0x8];
    Object_1431E0730_2* Skeleton;           // 0x08
};
struct Object_1431E0730
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    Object_1431E0730_5 t40;                 // 0x40
    Object_1431E0730_4 t70;                 // 0x70
    char _unk0xA0[0x34];
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    unsigned char nDC;                      // 0xDC
};
struct Object_1431E6D30
{
    void sub_00000001431E6D30(void*);   // 0x00000001431E6D30
};

void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_00000001431E04A0(void*);   // 0x00000001431E04A0
bool sub_00000001431E6C80(void*, void*);   // 0x00000001431E6C80
void sub_00000001431E6E50(void*);   // 0x00000001431E6E50
void* sub_00000001431E71B0(Object_1431E71B0*, unsigned int);   // 0x00000001431E71B0
void* sub_00000001441EE820(void*);   // 0x00000001441EE820

// 0x00000001431E0730
void sub_00000001431E0730(Object_1431E0730* pArg1, float fArg2, void* pArg3)
{
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 1, "m_state == State::Initialize");
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(pArg1->p08, "m_inAnim.pModelInstance != nullptr");
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(pArg1->p10, "m_inAnim.pControl != nullptr");
    void* pLocal1 = sub_0000000142EC2920();
    if (!pLocal1)
    {
        sub_00000001431E04A0(pArg1);
        return;
    }
    Object_1431E0730_1* pModel = (Object_1431E0730_1*)sub_00000001441EE820(pArg1->p08);
    if (!pModel)
    {
        sub_00000001431E04A0(pArg1);
        return;
    }
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT(pModel->Skeleton != nullptr);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT(pModel->Skeleton->BoneCount > 0);
    void* pLocal2 = &pArg1->n18;
    if (!sub_00000001431E6C80(pLocal2, pModel->Skeleton))
    {
        sub_00000001431E04A0(pArg1);
        return;
    }
    pArg1->n34 = pModel->Skeleton->p0C[pArg1->n30].n08;
    Object_1431E6D30* pLocal3 = (Object_1431E6D30*)(&pArg1->n18);
    pLocal3->sub_00000001431E6D30(pArg3);
    sub_00000001431E6E50(&pArg1->n18);
    Object_1431E71B0* pLocal4 = (Object_1431E71B0*)(&pArg1->n18);
    pArg1->t70 = *(Object_1431E0730_4*)sub_00000001431E71B0(pLocal4, pArg1->n30);
    Object_1431E71B0* pLocal5 = (Object_1431E71B0*)(&pArg1->n18);
    pArg1->t40 = *(Object_1431E0730_5*)sub_00000001431E71B0(pLocal5, pArg1->n30);
    pArg1->fD8 = fArg2 - pArg1->fD4;
    if (pArg1->nDC)
    {
        pArg1->n00 = 2;
        return;
    }
    pArg1->n00 = 3;
}
