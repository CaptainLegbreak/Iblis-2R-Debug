// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1406A3D20;
struct Owner_00000001413418C0;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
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
    virtual void Slot9(int);
    virtual void Slot10(int);
    char _unk0x08[0x168];
    Object_1406A3D20* p170;                 // 0x170
    void* p178;                             // 0x178
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void ClearEntries(Owner_00000001413418C0*);   // 0x0000000140F982A0
void sub_0000000140F99990(void*);   // 0x0000000140F99990
void sub_0000000140F9A140(void*);   // 0x0000000140F9A140
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000141600B20(void*);   // 0x0000000141600B20

// 0x0000000140F99D50
void sub_0000000140F99D50(Widget* pArg1)
{
    sub_0000000140F99990(pArg1);
    if (sub_0000000140F6A8C0(sub_00000001406A3D20(pArg1->p170)))
    {
        Widget* pLocal1 = FindDescendant(pArg1, (char const*)"CharacterActionsContainer");
        if (pLocal1)
        {
            pLocal1->Slot10(0);
            pLocal1->Slot9(0);
        }
        sub_0000000141600B20(pArg1->p178);
        ClearEntries((Owner_00000001413418C0*)pArg1);
        Object_140356B90 tLocal2;
        ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateButtonLegend", (void*)18)))->Broadcast();
        sub_0000000140356B90(&tLocal2);
        if (sub_0000000140336690())
            sub_0000000140F9A140(pArg1);
    }
}
