struct WidgetField_1416AC4A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_1416AC4A0
{
    char _unk0x00[0xb0];
    WidgetField_1416AC4A0 tB0;             // 0xb0
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace RectangleWidget
{
void Draw(void*);   // 0x00000001415B94E0
}

namespace IndicatorLineWidget
{
// 0x00000001416AC4A0
void* Draw_1416AC4A0(Object_1416AC4A0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"IndicatorLineWidget::Draw", sub_0000000140699950(pArg1));
    RectangleWidget::Draw(pArg1);
    pArg1->tB0.vf3();
    return sub_0000000141418950(&nLocal1);
}
}
