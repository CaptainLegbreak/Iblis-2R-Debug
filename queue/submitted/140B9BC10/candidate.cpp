// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x138];
    D2ClientStrc* pClientList;          // 0x138
};
struct D2ClientStrc
{
    char _unk0x00[0x628];
    D2ClientStrc* pNext;                    // 0x628
};

void sSendClientShare(void*, void*, void*);   // 0x0000000140B9A840
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void ClientSetClientHasShareData(void*, int);   // 0x0000000140C87330
int ClientGetHasShareData(void*);   // 0x0000000140C87390

// 0x0000000140B9BC10
void sub_0000000140B9BC10(D2GameStrc* pArg1)
{
    for (D2ClientStrc* pLocal1 = pArg1->pClientList; pLocal1; pLocal1 = pLocal1->pNext)
    {
        if (ClientGetHasShareData(pLocal1))
        {
            if (CLIENTS_GetPlayerFromClient(pLocal1, 0))
            {
                for (D2ClientStrc* pLocal2 = pArg1->pClientList; pLocal2; pLocal2 = pLocal2->pNext)
                {
                    if (pLocal2 == pLocal1)
                        continue;
                    if (!CLIENTS_GetPlayerFromClient(pLocal2, 0))
                        continue;
                    sSendClientShare((void*)"sUpdateClientShares", pLocal2, pLocal1);
                }
            }
            ClientSetClientHasShareData(pLocal1, 0);
        }
    }
}
