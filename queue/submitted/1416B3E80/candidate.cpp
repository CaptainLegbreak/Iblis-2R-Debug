struct WidgetField_1416B3E80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_1416B3E80
{
    char _unk0x00[0xb88];
    WidgetField_1416B3E80 tB88;             // 0xb88
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace ButtonWidget
{
void* Draw(void*);   // 0x00000001415DA730
}

namespace DropdownListWidget
{
// 0x00000001416B3E80
void* Draw_1416B3E80(Object_1416B3E80* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"DropdownListWidget::Draw", sub_0000000140699950(pArg1));
    pArg1->tB88.vf3();
    ButtonWidget::Draw(pArg1);
    return sub_0000000141418950(&nLocal1);
}
}
