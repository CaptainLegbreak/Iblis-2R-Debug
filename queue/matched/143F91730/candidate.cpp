// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143F91730;
struct Object_143F91730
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

bool sub_0000000140336790();   // 0x0000000140336790
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000143F91730
void sub_0000000143F91730(D2UIWidgetStrc* pArg1)
{
    Object_143F91730* pLocal1 = (Object_143F91730*)UISystem::GetPanel((void*)"HUDMessagePanel");
    if (pLocal1)
    {
        pLocal1->Slot9(true);
        pLocal1->Slot10(true);
    }
    if (sub_0000000140336790())
        sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}
