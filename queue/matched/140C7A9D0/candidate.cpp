// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7A9D0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C7A9D0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)

int UnitGetIdEx(void*, void*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490

// 0x0000000140C7A9D0
void sub_0000000140C7A9D0(UNIT* pArg1, void* pArg2)
{
    Object_140C7A9D0 tLocal1;
    tLocal1.n00 = 141;
    tLocal1.n01 = UnitGetIdEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xD7E);
    tLocal1.n05 = sub_0000000140C9E490(pArg2);
    D2GAME_PACKETS_SendPacket(UnitGetClient(pArg1), (void const*)(&tLocal1), 7);
}
