// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct UNIT;
struct Unit_00000001400E7DA0;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void sub_0000000140511620(int);   // 0x0000000140511620
void sub_000000014063BC00(int, int);   // 0x000000014063BC00
void sub_000000014063BED0(int, int, int);   // 0x000000014063BED0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050C580
void sub_000000014050C580(int nArg1, int nArg2, unsigned short nArg3)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        sub_000000014063BC00(nArg1, nArg2);
        sub_000000014063BED0(nArg1, nArg2, nArg3);
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        (&tLocal2)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        if (nArg2 == UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x844))
            sub_0000000140511620(nArg1);
    }
}
