// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Roster;
struct UISystem;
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
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x58];
    unsigned short n58;                     // 0x58
    unsigned short wPartyId;                // 0x5A
    char _unk0x5C[0xC];
    int n68;                                // 0x68
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_000000014050B250();   // 0x000000014050B250
int sub_000000014050E130(Roster*, int);   // 0x000000014050E130
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void sub_0000000140511EA0();   // 0x0000000140511EA0

// 0x000000014050D6D0
void sub_000000014050D6D0(int nArg1, unsigned short nArg2, unsigned short nArg3, short nArg4, int nArg5)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        if (sub_000000014050E130((Roster*)pLocal1, nArg1))
            return;
        pLocal1->wPartyId = nArg2;
        pLocal1->n58 = nArg3;
        pLocal1->n68 = nArg5;
        sub_0000000140511EA0();
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        (&tLocal2)->Broadcast();
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}
