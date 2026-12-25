// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct Object_140C7A010;
#pragma pack(push, 1)
struct Object_140C7A010
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

int UnitGetIdEx(void*, void*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7A010
void sub_0000000140C7A010(D2ClientStrc* pArg1, void* pArg2)
{
    Object_140C7A010 tLocal1;
    memset(&tLocal1, 0, 5);
    tLocal1.n00 = 134;
    tLocal1.n01 = UnitGetIdEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC37);
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 5);
}
