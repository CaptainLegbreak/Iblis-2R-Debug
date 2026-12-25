// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_143EE72B0;
struct Object_143EE72B0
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_14038FF10
{
    char _unk0x00[0x178];
    Object_143EE72B0* p178;                 // 0x178
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143EDD400(void*, unsigned char);   // 0x0000000143EDD400

// 0x0000000143EE72B0
void sub_0000000143EE72B0(Object_14038FF10* pArg1, bool bArg2)
{
    bool bLocal1 = bArg2;
    bArg2 = bArg2 || sub_000000014158F0B0();
    if (pArg1->p178)
    {
        pArg1->p178->Slot10(bArg2);
        pArg1->p178->Slot9(bArg2);
    }
    sub_0000000143EDD400(pArg1, bArg2);
    if (bLocal1 && sub_000000014038FF10(pArg1))
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
}
