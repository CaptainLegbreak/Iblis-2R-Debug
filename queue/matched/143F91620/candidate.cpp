// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_143F91620;
struct Object_143F91620_1;
struct Object_143F91620_1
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
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_143F91620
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
struct D2UIWidgetStrc
{
    char _unk0x00[0x168];
    Object_143F91620_1* p168;               // 0x168
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0

// 0x0000000143F91620
void sub_0000000143F91620(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            sub_00000001404035E0(9, 0);
            sub_00000001415B5F80(pArg1);
        }
    }
    Object_143F91620* pLocal2 = (Object_143F91620*)sub_000000014158F760((void*)"HUDMessagePanel");
    if (pLocal2)
    {
        pLocal2->Slot9(0);
        pLocal2->Slot10(0);
    }
    pArg1->p168->Slot24();
    OnOpened((D2RLoadingStrc*)pArg1);
    void* pLocal3 = sub_0000000140FAE990(pArg1, (void*)"ScrollBar");
    if (pLocal3)
        sub_00000001416172B0(pLocal3, 1.0f, 1);
}
