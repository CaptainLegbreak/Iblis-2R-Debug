// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C76FB0;
#pragma pack(push, 1)
struct Object_140C76FB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned short n05;                 // 0x05
    unsigned char _unk0x07;
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    int n0D;                            // 0x0D
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C76FB0
void ClientSend_SCMD_STATCHANGE_CONTROL_EXP(void* pArg1, int nArg2, int nArg3)
{
    Object_140C76FB0 tLocal1;
    tLocal1.n08 = nArg2 - nArg3;
    if (tLocal1.n08 < 0 || tLocal1.n08 >= 0xFFFF)
    {
        tLocal1.n0C = 28;
        tLocal1.n0D = nArg2;
        D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1.n0C, 5);
        return;
    }
    if (tLocal1.n08 < 255)
    {
        tLocal1.n00 = 26;
        tLocal1.n01 = *(unsigned char*)((char*)&tLocal1 + 8);
        D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 2);
        return;
    }
    tLocal1.n04 = 27;
    tLocal1.n05 = *(unsigned short*)((char*)&tLocal1 + 8);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1.n04, 3);
}
