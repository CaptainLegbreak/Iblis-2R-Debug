// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C79AC0
void sub_0000000140C79AC0(D2ClientStrc* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    D2GAME_PACKETS_SendPacket(pArg1, (void const*)(&pLocal1), 8);
}
