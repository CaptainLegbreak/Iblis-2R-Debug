// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct Object_1404091B0;
struct Object_1404091B0_1;
struct Object_1404091B0
{
    Object_1404091B0() = default;
    Object_1404091B0(int, int, int);
    long long _unk0x00[17];
};

bool sub_0000000140336790();   // 0x0000000140336790
struct Object_1404091B0_1
{
    Object_1404091B0_1(Object_1404091B0, Object_1404091B0);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1404091B0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void sub_00000001406A4640();   // 0x00000001406A4640
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}

// 0x00000001404091B0
void sub_00000001404091B0(int nArg1)
{
    switch (nArg1)
    {
    case 5:
        sub_00000001404D6190(0, 1);
        return;
    case 9:
        sub_0000000140488F20(sub_0000000140367E00(), 0);
        return;
    case 11:
    case 24:
    case 25:
        if (!sub_0000000140336790())
        {
            sub_00000001404D6190(2, 1);
        }
        break;
    case 21:
    {
        Object_1404091B0_1 tLocal1{ sub_000000014035B680_Arg((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680_Arg((void*)"RebuildList", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal1));
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        break;
    }
    case 22:
        sub_00000001404D6190(0, 1);
        sub_00000001406A4640();
    }
}
