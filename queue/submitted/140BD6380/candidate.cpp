// Looks whether an item that a player's save brings is in the game already; when it is, notes it down and says to leave it out.
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2GameStrc
{
    char _unk0x000[0x8];
    unsigned short nServerId;               // 0x008
    char _unk0x00A[0x1AA6E];
    char tItemGuids[8];                     // 0x1AA78
};
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
extern char g_0000000149E9F330[];   // 0x0000000149E9F330

int sub_0000000140E016F0(void*, UNIT*);   // 0x0000000140E016F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void ClientGetCharacterId(D2ClientStrc*, unsigned long long*);   // 0x0000000140C83E40
// iblis: differs the records it takes are written out in this unit
const char* ClientGetPlayerName(D2ClientStrc*);   // 0x0000000140C831A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BCBCC0(D2GameStrc*, UNIT*, UNIT*, const char*, int);   // 0x0000000140BCBCC0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140BD6380
int sub_0000000140BD6380_IsDuplicateItem(D2GameStrc* ptGame, UNIT* hUnit, const unsigned char* pGuid, UNIT* hItem)
{
    if (!sub_0000000140E016F0(ptGame->tItemGuids, hItem))
    {
        const char* szPlayer = "unknown(Merc?)";
        unsigned long long nCharacterId = 0;
        UNIT* hOwner = hUnit;
        while (hOwner && UnitGetType(hOwner) != 0)
            hOwner = AIGENERAL_GetMinionOwner(hOwner);
        if (hOwner)
        {
            D2ClientStrc* ptClient = UnitGetClient(hOwner);
            if (ptClient)
            {
                ClientGetCharacterId(ptClient, &nCharacterId);
                szPlayer = ClientGetPlayerName(ptClient);
            }
        }
        LOGMANAGER_LogWritePrefixedLine("LOADDELETEDUPE", "G:%u Detected duplicate item for player %s (%llu), removing it", ptGame->nServerId, szPlayer, nCharacterId);
        sub_0000000140BCBCC0(ptGame, hItem, hUnit, g_0000000149E9F330, sizeof(char[0x800]));
        LOGMANAGER_LogWritePrefixedLine("LOADDELETEDUPE", "    item-guid = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX  (%s)", pGuid[0], pGuid[1], pGuid[2], pGuid[3], pGuid[4], pGuid[5], pGuid[6], pGuid[7], pGuid[8], pGuid[9], pGuid[10], pGuid[11], pGuid[12], pGuid[13], pGuid[14], pGuid[15], g_0000000149E9F330);
        return 1;
    }
    return 0;
}
