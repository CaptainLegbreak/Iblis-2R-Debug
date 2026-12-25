// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Widget;
struct Widget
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
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000144013690
void sub_0000000144013690(void* pArg1, unsigned char nArg2)
{
    if (sub_0000000140336790())
    {
        Widget* pLocal1 = (Widget*)UISystem::GetPanel((void*)"CharacterCreatePanel");
        if (pLocal1)
        {
            Widget* pLocal2 = FindDescendant(pLocal1, (char const*)"InfoContainer");
            if (pLocal2)
            {
                pLocal2->Slot10(*(bool*)&nArg2);
                pLocal2->Slot9(*(bool*)&nArg2);
            }
            Widget* pLocal3 = FindDescendant(pLocal1, (char const*)"Title");
            if (pLocal3)
            {
                pLocal3->Slot10(*(bool*)&nArg2);
                pLocal3->Slot9(*(bool*)&nArg2);
            }
            Widget* pLocal4 = FindDescendant(pLocal1, (char const*)"GameTypeBackground");
            if (pLocal4)
            {
                pLocal4->Slot10(*(bool*)&nArg2);
                pLocal4->Slot9(*(bool*)&nArg2);
            }
            Widget* pLocal5 = FindDescendant(pLocal1, (char const*)"GameType");
            if (pLocal5)
            {
                pLocal5->Slot10(*(bool*)&nArg2);
                pLocal5->Slot9(*(bool*)&nArg2);
            }
            Widget* pLocal6 = FindDescendant(pLocal1, (char const*)"CharacterCreateLegend");
            if (pLocal6)
            {
                pLocal6->Slot10(*(bool*)&nArg2);
                pLocal6->Slot9(*(bool*)&nArg2);
            }
        }
    }
}
