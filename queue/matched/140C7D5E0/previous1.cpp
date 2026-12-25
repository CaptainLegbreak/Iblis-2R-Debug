// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C7D5E0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7D5E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
    char _unk0x12[0x6];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C7D5E0
void sub_0000000140C7D5E0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_140C7D5E0 tLocal1;
    memset(&tLocal1, 0, 18);
    tLocal1.n00 = 125;
    tLocal1.n01 = UnitGetType(pArg2);
    tLocal1.n02 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x9B6);
    tLocal1.n06 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x9B7);
    tLocal1.n0A = nArg4;
    tLocal1.n0E = nArg5;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)18);
}
