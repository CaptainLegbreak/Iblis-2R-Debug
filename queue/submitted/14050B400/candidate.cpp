// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B400;
struct UNIT;
struct Object_14050B400
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int UnitGetIdEx(void*, void*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014050B400
int sub_000000014050B400(Object_14050B400* pArg1)
{
    Object_14050B400* pLocal1 = pArg1;
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n48;
        int nLocal3 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x54F);
        return sub_000000014063BE40(nLocal3, nLocal2, 1);
    }
    return 0;
}
