// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C79C70;
struct UNIT;
struct Unit;
#pragma pack(push, 1)
struct Object_140C79C70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C79C70
void sub_0000000140C79C70(void* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5)
{
    Object_140C79C70 tLocal1;
    tLocal1.n00 = 96;
    tLocal1.n01 = ObjectGetFlag(pArg2);
    tLocal1.n02 = sub_00000001409F4EF0((Unit*)pArg2);
    tLocal1.n03 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xB85);
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    tLocal1.n0B = nArg3;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)12);
}
