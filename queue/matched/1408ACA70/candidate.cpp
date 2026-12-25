// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_140513110;
struct Object_1408ACA70;
struct Object_1408AD0A0;
struct Unk_14010F420_UI;
struct sub_00000001408AD040_Property;
struct Object_1408ACA70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_14038FF10
{
    void sub_00000001408ACA70();
    char _unk0x00[0x240];
    Object_1408ACA70* m_templates;          // 0x240
};

void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_00000001408AD0A0(Object_14038FF10*, Object_1408AD0A0*);   // 0x00000001408AD0A0
void sub_00000001408ADE60(void*, unsigned char);   // 0x00000001408ADE60
sub_00000001408AD040_Property* sub_00000001408AEA30(Unk_14010F420_UI*, void*);   // 0x00000001408AEA30
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x00000001408ACA70
void Object_14038FF10::sub_00000001408ACA70()
{
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    this->m_templates = (Object_1408ACA70*)sub_00000001415B16D0(this, (void*)"Templates");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
    D2_ASSERT(m_templates);
    this->m_templates->Slot9(0);
    this->m_templates->Slot10(0);
    sub_00000001408ADE60(this, 0);
    Unk_14010F420_UI* pLocal1 = GetPropertyStore();
    sub_00000001408AD040_Property* pLocal2 = sub_00000001408AEA30(pLocal1, (void*)-9054039927353462482LL);
    if (pLocal2)
        sub_00000001408AD0A0(this, (Object_1408AD0A0*)pLocal2);
    sub_00000001415B5F80((D2UIWidgetStrc*)this);
    OnOpened((D2RLoadingStrc*)this);
}
