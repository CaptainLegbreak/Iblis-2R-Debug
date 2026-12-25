struct WidgetField_1416B3130
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_1416B3130
{
    char _unk0x00[0x90];
    WidgetField_1416B3130 t90;              // 0x90
};
struct Object_1415B0380_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace Widget {
void Draw_1415B0380(Object_1415B0380_1* pArg1);   // 0x00000001415B0380
}

namespace TimerWidget
{
// 0x00000001416B3130
void* Draw_1416B3130(Object_1416B3130* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"TimerWidget::Draw", sub_0000000140699950(pArg1));
    pArg1->t90.vf3();
    Widget::Draw_1415B0380((Object_1415B0380_1*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
}
