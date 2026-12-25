// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C7D2F0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7D2F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C7D2F0
void sub_0000000140C7D2F0(void* pArg1, UNIT* pArg2)
{
    Object_140C7D2F0 tLocal1;
    memset(&tLocal1, 0, 6);
    tLocal1.n00 = 66;
    tLocal1.n01 = UnitGetType(pArg2);
    tLocal1.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x94C);
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)6);
}
