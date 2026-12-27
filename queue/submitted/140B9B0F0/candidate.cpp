// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2InventoryStrc;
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

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
void sSendClientShare(void*, void*, void*);   // 0x0000000140B9A840
void ClientSend_SCMD_NEWCLIENT(void*, void*, void*);   // 0x0000000140C78B70
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendPacket0x8E(void*, int, int, int);   // 0x0000000140C7AC20
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9B0F0
void sub_0000000140B9B0F0(D2GameStrc* pArg1, D2ClientStrc* pArg2)
{
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg2, 0);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hNewUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 987), 0));
    D2ClientStrc* pLocal2 = pArg1->pClientList;
    while (pLocal2)
    {
        if (pLocal2 != pArg2)
        {
            UNIT* pLocal3 = CLIENTS_GetPlayerFromClient(pLocal2, 0);
            if (pLocal3)
            {
                ClientSend_SCMD_NEWCLIENT(pArg2, pLocal3, pLocal2);
                ClientSend_SCMD_NEWCLIENT(pLocal2, pLocal1, pArg2);
                D2InventoryStrc* pLocal4 = UNITS_GetInventory(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 1005);
                if (pLocal4)
                {
                    void* pLocal5 = sub_0000000140A70A30((D2InventoryStrc*)pLocal4);
                    while (pLocal5)
                    {
                        int nLocal6 = sub_0000000140A728E0(pLocal5);
                        if (nLocal6 != -1)
                            D2GAME_PACKETS_SendPacket0x8E(pArg2, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 1013), nLocal6, 1);
                        pLocal5 = sub_0000000140A72870(pLocal5);
                    }
                }
            }
        }
        pLocal2 = pLocal2->pNext;
    }
    ClientSend_SCMD_NEWCLIENT(pArg2, pLocal1, pArg2);
    for (D2ClientStrc* pLocal7 = pArg1->pClientList; pLocal7; pLocal7 = pLocal7->pNext)
    {
        if (pLocal7 == pArg2)
            continue;
        if (!CLIENTS_GetPlayerFromClient(pLocal7, 0))
            continue;
        sSendClientShare((void*)"SrvSendClients", pArg2, pLocal7);
    }
}
