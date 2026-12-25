// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C771D0;
struct Object_140C771D0_1;
struct Object_140C771D0_2;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C771D0_2
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    unsigned int n07;                       // 0x07
    char _unk0x0B[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C771D0_1
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    short n07;                              // 0x07
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140C771D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C771D0
void sub_0000000140C771D0(void* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned int nArg4)
{
    int nLocal1 = nArg4 < 255 ? 1 : 0;
    int nLocal2 = nArg4 < 0xFFFF ? 1 : 0;
    if (nLocal1 != 0)
    {
        Object_140C771D0 tLocal3;
        tLocal3.n00 = 158;
        tLocal3.n02 = nArg3;
        tLocal3.n04 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x455);
        tLocal3.n01 = (unsigned char)nArg4;
        D2GAME_PACKETS_SendPacket(pArg1, &tLocal3, (void*)8);
        return;
    }
    if (nLocal2 != 0)
    {
        Object_140C771D0_1 tLocal4;
        tLocal4.n00 = 159;
        tLocal4.n01 = nArg3;
        tLocal4.n03 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x463);
        tLocal4.n07 = (short)nArg4;
        D2GAME_PACKETS_SendPacket(pArg1, &tLocal4, (void*)9);
        return;
    }
    Object_140C771D0_2 tLocal5;
    tLocal5.n00 = 160;
    tLocal5.n01 = nArg3;
    tLocal5.n03 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x472);
    tLocal5.n07 = nArg4;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal5, (void*)11);
}
