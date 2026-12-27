// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C80D30;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C80D30
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    int n03;                                // 0x03
    int n07;                                // 0x07
    int n0B;                                // 0x0B
    int n0F;                                // 0x0F
    char _unk0x13;
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140AF13C0(void*);   // 0x0000000140AF13C0
// iblis: differs this caller does not show the class behind the pointer
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140C80D30(Object_140C80D30*);   // 0x0000000140C80D30

// 0x0000000140C7A070
void sub_0000000140C7A070(void* pArg1, UNIT* pArg2)
{
    Object_140C80D30 tLocal1;
    sub_0000000140C80D30(&tLocal1);
    memset(&tLocal1, 0, 19);
    tLocal1.n00 = 128;
    tLocal1.n01 = sub_0000000140AF0B40(pArg2);
    tLocal1.n03 = UnitGetGameX(pArg2);
    tLocal1.n07 = UnitGetGameY(pArg2);
    tLocal1.n0B = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC48);
    tLocal1.n0F = sub_0000000140AF13C0(pArg2);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)19);
}
