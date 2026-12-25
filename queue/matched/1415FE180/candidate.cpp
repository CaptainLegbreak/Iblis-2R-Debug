// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct TipWidget_140603F60;
struct Object_1415FE180;
struct Object_1415FE180
{
    char _unk0x00[0x6C8];
    unsigned char n6C8;                 // 0x6C8
    char _unk0x6C9[0x147];
    unsigned char n810;                 // 0x810
    char _unk0x811[0xAF];
    unsigned char n8C0;                 // 0x8C0
    char _unk0x8C1[0xAF];
    unsigned char n970;                 // 0x970
    char _unk0x971[0xB8F];
    unsigned char n1500;                // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                // 0x2090
};
struct Interface_1415FE180
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1415FE180_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1415FE180_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1415FE180_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1415FE180_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1415FE180_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0

namespace SettingsSliderWidget { void* Draw(Object_1415FE180* pArg1); }
// 0x00000001415FE180
void* SettingsSliderWidget::Draw(Object_1415FE180* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"SettingsSliderWidget::Draw", sub_0000000140699950(pArg1));
    ((Interface_1415FE180*)(&pArg1->n810))->vf3();
    ((Interface_1415FE180_1*)(&pArg1->n8C0))->vf3();
    ((Interface_1415FE180_2*)(&pArg1->n6C8))->vf3();
    ((Interface_1415FE180_3*)(&pArg1->n970))->vf3();
    ((Interface_1415FE180_4*)(&pArg1->n1500))->vf3();
    if (GetRenderingToHD())
    {
        ((Interface_1415FE180_5*)(&pArg1->n2090))->vf3();
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
