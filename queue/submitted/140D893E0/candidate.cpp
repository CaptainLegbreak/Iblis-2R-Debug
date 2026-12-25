// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D893E0;
struct UNIT;
struct Object_140D893E0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x12];
    Object_140D893E0* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x88];
    Object_140D893E0* p88;                  // 0x88
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7A9D0(void*, void*);   // 0x0000000140C7A9D0
void D2GAME_PACKETS_SendPacket0x8C(void*, int, int, unsigned short);   // 0x0000000140C7AAC0
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140D88EC0(void*, void*, int);   // 0x0000000140D88EC0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140D88F80(UNIT*, UNIT*);   // 0x0000000140D88F80

// 0x0000000140D893E0
void sub_0000000140D893E0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2PlayerDataStrc* pLocal1 = nullptr;
    Object_140D893E0* pLocal2 = nullptr;
    UNIT* pLocal3 = pArg3;
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 311);
    sub_0000000140D88AC0(pArg1, pArg2, pLocal3);
    sub_0000000140D88AC0(pArg1, pLocal3, pArg2);
    sub_0000000140C7A9D0(pLocal3, pArg2);
    sub_0000000140D88EC0(pArg2, pLocal3, 0);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        sub_0000000140D88EC0(pLocal3, pArg2, 0);
    else
        sub_0000000140D88EC0(pLocal3, pArg2, 1);
    sub_0000000140D88F80(pLocal3, pArg2);
    sub_0000000140D88F80(pArg2, pLocal3);
    pLocal1 = UnitGetPlayerInfo(pArg2);
    pLocal2 = pLocal1->p88;
    while (pLocal2)
    {
        D2GAME_PACKETS_SendPacket0x8C(pLocal3, nLocal4, pLocal2->n00, pLocal2->n04);
        pLocal2 = pLocal2->p18;
    }
}
