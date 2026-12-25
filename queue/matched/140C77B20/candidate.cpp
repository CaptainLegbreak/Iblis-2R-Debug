// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C77B20;
#pragma pack(push, 1)
struct Object_140C77B20
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C77B20
void sub_0000000140C77B20(D2ClientStrc* pArg1, int nArg2)
{
    Object_140C77B20 tLocal1;
    tLocal1.n00 = 126;
    tLocal1.n01 = 0;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&tLocal1), 5);
}
