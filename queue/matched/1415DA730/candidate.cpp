// iblis: std:c++17
struct WidgetField_1415DA730
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_1415DA730
{
    char _unk0x00[0x680];
    WidgetField_1415DA730 t680;             // 0x680
    char _unk0x688[0x190];
    WidgetField_1415DA730 t818;             // 0x818
    char _unk0x820[0x350];
    unsigned char nB70;                     // 0xb70
    char _unk0xB71[3];
    int nB74;                               // 0xb74
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void sub_00000001415B7610(void*, int);   // 0x00000001415B7610
struct TipWidget_140603F60;
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0

namespace ButtonWidget
{
// 0x00000001415DA730
void* Draw_1415DA730(Object_1415DA730* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"ButtonWidget::Draw", sub_0000000140699950(pArg1));
    if (pArg1->nB70)
    {
        WidgetField_1415DA730* pWidget = &pArg1->t680;
        sub_00000001415B7610(pWidget, pArg1->nB74);
    }
    else
    {
        pArg1->t680.vf3();
    }
    pArg1->t818.vf3();
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
}
