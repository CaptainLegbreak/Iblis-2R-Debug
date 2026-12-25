// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140356B90;
struct Object_140F6CA80;
struct Object_140F6CA80_1;
struct Object_140F6CA80_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140F6CA80_2
{
    char _unk0x00[0x28];
};
struct Object_140F6CA80_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140F6CA80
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
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct D2RLoadingStrc
{
    char _unk0x00[0x170];
    Object_140F6CA80* p170;                 // 0x170
};

extern unsigned char g_000000014A89DCD8;   // 0x000000014A89DCD8
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
void* sub_0000000140580150();   // 0x0000000140580150
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void sub_0000000140F52440();   // 0x0000000140F52440
void sub_0000000140F6E300(void*);   // 0x0000000140F6E300
void sub_0000000140F6EC80(void*);   // 0x0000000140F6EC80
void sub_0000000140F6EE70(void*);   // 0x0000000140F6EE70
void* sub_0000000140F7A1F0(void*, unsigned char);   // 0x0000000140F7A1F0
bool sub_0000000140F8F5E0();   // 0x0000000140F8F5E0
void sub_000000014103E650();   // 0x000000014103E650
unsigned char sub_000000014103F000(int);   // 0x000000014103F000
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x0000000140F6CA80
void sub_0000000140F6CA80(D2RLoadingStrc* pArg1)
{
    sub_000000014103F000(1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"MainMenuLoadingPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    sub_000000014103E650();
    if (sub_0000000142A47E70(sub_0000000140580150()))
        sub_00000001404866F0(1);
    if (sub_0000000140336690() && pArg1->p170)
    {
        pArg1->p170->Slot9(0);
        pArg1->p170->Slot10(0);
    }
    int nLocal3 = 0;
    sub_00000001419C66D0((void*)"Playtest Saves", &nLocal3);
    if (nLocal3 == 0 && sub_0000000140F8F5E0())
        sub_00000001419C67D0((void*)"Playtest Saves", 1);
    sub_0000000140F52440();
    Object_140F6CA80_1 tLocal4 = {};
    Object_140F6CA80_2 tLocal5;
    sub_0000000140F7A1F0(&tLocal5, tLocal4.n00);
    sub_0000000140F51E70(&tLocal5);
    sub_0000000140386DF0(&tLocal5);
    OnOpened(pArg1);
    if (g_000000014A89DCD8)
    {
        sub_0000000140F6E300(pArg1);
        return;
    }
    sub_0000000140F6EC80(pArg1);
    sub_0000000140F6EE70(pArg1);
}
