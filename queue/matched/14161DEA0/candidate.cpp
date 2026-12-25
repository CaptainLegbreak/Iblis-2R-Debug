struct WidgetField_14161DEA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_14161DEA0
{
    char _unk0x00[0x1500];
    WidgetField_14161DEA0 t1500;            // 0x1500
    char _unk0x1508[0xB88];
    WidgetField_14161DEA0 t2090;            // 0x2090
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace InputTextBoxWidget {
void Draw(void*);   // 0x0000000141602FE0
}

namespace NumericInputTextBoxWidget
{
// 0x000000014161DEA0
void* Draw_14161DEA0(Object_14161DEA0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"NumericInputTextBoxWidget::Draw", sub_0000000140699950(pArg1));
    (&pArg1->t1500)->vf3();
    (&pArg1->t2090)->vf3();
    InputTextBoxWidget::Draw(pArg1);
    return sub_0000000141418950(&nLocal1);
}
}
