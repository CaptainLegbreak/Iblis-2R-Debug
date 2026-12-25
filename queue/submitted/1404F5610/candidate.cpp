// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F5610;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F5610
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)

void sub_00000001406506D0(void*, int);   // 0x00000001406506D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001404F5610
void sub_00000001404F5610(UNIT* pArg1)
{
    if (!pArg1)
        return;
    Object_1404F5610 tLocal1;
    tLocal1.n00 = 71;
    tLocal1.n01 = UnitGetType(pArg1);
    tLocal1.n03 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x8B3);
    sub_00000001406506D0(&tLocal1, 0);
}
