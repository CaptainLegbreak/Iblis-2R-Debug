// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C7A1C0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7A1C0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    short n07;                              // 0x07
    unsigned short n09;                     // 0x09
    unsigned short n0B;                     // 0x0B
    char _unk0x0D[0x3];
};
#pragma pack(pop)

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
unsigned short sub_0000000140D88E60(void*, void*);   // 0x0000000140D88E60
unsigned short sub_0000000140D88F20(void*, void*);   // 0x0000000140D88F20

// 0x0000000140C7A1C0
void sub_0000000140C7A1C0(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer((UNIT*)pArg1);
    Object_140C7A1C0 tLocal2;
    memset(&tLocal2, 0, 13);
    tLocal2.n00 = 117;
    tLocal2.n01 = UNITS_GetUnitId((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC71);
    tLocal2.n07 = StatsGetCurrentStat(pArg2, 12, 0);
    tLocal2.n05 = sub_0000000140C9E490(pArg2);
    tLocal2.n09 = sub_0000000140D88E60(pArg1, pArg2);
    tLocal2.n0B = sub_0000000140D88F20(pArg1, pArg2);
    D2GAME_PACKETS_SendPacket(pLocal1, &tLocal2, (void*)13);
}
