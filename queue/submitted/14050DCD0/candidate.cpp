// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct Unit_00000001400E7DA0;
struct Object_14050DCD0;
struct Object_14050DCD0_1;
struct Object_14050DCD0_2;
struct Object_14050DCD0
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_14050DCD0_1
{
    Object_14050DCD0_1() = default;
    Object_14050DCD0_1(int, int, int);
    long long _unk0x00[17];
};

struct Object_14050DCD0_2
{
    Object_14050DCD0_2(Object_14050DCD0_1, Object_14050DCD0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14050DCD0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_000000014050B250();   // 0x000000014050B250
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}

// 0x000000014050DCD0
void sub_000000014050DCD0(int nArg1, unsigned short nArg2)
{
    Object_14050DCD0* pLocal1 = (Object_14050DCD0*)FindUnit(nArg1);
    if (pLocal1)
    {
        if (nArg2 & 0x8000)
        {
            pLocal1->n50 = nArg2 + 0xFFFF0000;
        }
        else
        {
            pLocal1->n50 = nArg2;
        }
        sub_000000014050B250();
        Object_14050DCD0_2 tLocal2{ sub_000000014035B680_Arg((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680_Arg((void*)"RebuildList", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal2));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}
