// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1415A32A0;
struct Object_143F21090;
struct Object_143F21090_1;
struct Object_143F21090_2;
struct Object_143F21090_3;
struct Widget;
struct Object_143F21090_3
{
    char _unk0x00[0x10];
};
struct Object_143F21090_2
{
    void* _unk0x00[2];
};
struct Object_143F21090_1
{
    void* _unk0x00[6];
};
struct Object_143F21090
{
    void* _unk0x00[5];
};
struct Object_1415A32A0
{
    void sub_0000000143F21090();
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x1EC];
    int n2CC;                               // 0x2CC
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x37];
    Widget* m_topScrollViewItems;           // 0x320
    Object_143F21090_3 t328;                // 0x328
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

void sub_00000001415A32A0(Object_1415A32A0*, void*);   // 0x00000001415A32A0
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void sub_00000001415B1520(void*, void*, void*);   // 0x00000001415B1520
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void sub_0000000141685210(void*);   // 0x0000000141685210
void* sub_000000014168C120(void*);   // 0x000000014168C120
void* sub_0000000143F235A0(void*, void*);   // 0x0000000143F235A0
void* sub_0000000143F236B0(void*, void*);   // 0x0000000143F236B0
void* sub_0000000143F23D20(void*, void*);   // 0x0000000143F23D20
void* sub_0000000143F24240(void*, void*);   // 0x0000000143F24240
void* sub_0000000143F242A0(void*, void*);   // 0x0000000143F242A0
void* sub_0000000143F25AE0(void*, void*, void*);   // 0x0000000143F25AE0

// 0x0000000143F21090
void Object_1415A32A0::sub_0000000143F21090()
{
    sub_0000000141685210(this);
    void* pLocal1;
    sub_0000000143F24240(&pLocal1, this);
    Object_143F21090 tLocal2;
    Object_143F21090* pLocal3 = &tLocal2;
    sub_00000001415A32F0(this, sub_0000000143F235A0(pLocal3, pLocal1));
    void* pLocal4;
    sub_0000000143F242A0(&pLocal4, this);
    Object_143F21090_1 tLocal5;
    Object_143F21090_1* pLocal6 = &tLocal5;
    sub_00000001415A32A0(this, sub_0000000143F236B0(pLocal6, pLocal4));
    this->m_topScrollViewItems = (Widget*)sub_0000000143F23D20(this, (void*)"TopScrollViewItems");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    D2_ASSERT(m_topScrollViewItems);
    sub_00000001415B1520(this, this->m_topScrollViewItems, this->pD8);
    void* pLocal7 = &this->n2D0;
    Widget* pLocal8 = this->m_topScrollViewItems;
    sub_0000000143F25AE0(pLocal7, sub_000000014168C120(&this->n2D0), &pLocal8);
    Widget* pLocal9 = this->m_topScrollViewItems;
    Object_143F21090_2 tLocal10;
    this->t328 = *(Object_143F21090_3*)pLocal9->GetBoundingRectOfChildren(&tLocal10);
    void* pLocal11 = &this->n2E8;
    sub_00000001415F6180(pLocal11, &this->t328);
    this->n2CC = 1;
}
