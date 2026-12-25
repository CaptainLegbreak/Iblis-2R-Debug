// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Panel_140C8F130;
struct Panel_140C8F130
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x37];
    unsigned char n1D8;                     // 0x1D8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_0000000143EDCC00(Panel_140C8F130*);   // 0x0000000143EDCC00

// 0x0000000143F3FE00
void sub_0000000143F3FE00(Panel_140C8F130* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel(sub_000000014033DC20(&pArg1->n1A0));
    if (pLocal1 && sub_000000014038FF10(pLocal1))
        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal1);
    else if (pArg1->n1D8)
        pArg1->Slot18();
    if (pArg1->n1D8)
        sub_0000000140513140(sub_0000000140512880());
    sub_0000000143EDCC00(pArg1);
}
