// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C79F40;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C79F40
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C79F40
void sub_0000000140C79F40(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    Object_140C79F40 tLocal1;
    memset(&tLocal1, 0, 10);
    tLocal1.n00 = 133;
    tLocal1.n01 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC1E);
    if (pArg3)
    {
        tLocal1.n05 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC21);
        tLocal1.n09 = UnitGetType(pArg3);
    }
    else
    {
        tLocal1.n05 = -1;
        tLocal1.n09 = 0;
    }
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)10);
}
