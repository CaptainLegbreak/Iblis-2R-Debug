// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C76F30;
struct Object_140C76F30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void ClientSend_SCMD_STATCHANGE_CONTROL(D2ClientStrc*, unsigned short, int, unsigned short);   // 0x0000000140C77070
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C76F30
void ClientSendUpdateBeltGold(D2ClientStrc* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 - nArg3;
    if (nLocal1 > 0 && nLocal1 < 255)
    {
        Object_140C76F30 tLocal2;
        tLocal2.n00 = 25;
        tLocal2.n01 = (unsigned char)nLocal1;
        D2GAME_PACKETS_SendPacket(pArg1, &tLocal2, (void*)2);
        return;
    }
    ClientSend_SCMD_STATCHANGE_CONTROL(pArg1, 14, nArg2, 0);
}
