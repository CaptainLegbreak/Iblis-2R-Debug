// The 1.14d version in Iblis-Codex: same name.
#pragma pack(push, 1)
struct D2GSPacketSrv8E
{
    unsigned char nHeader;                  // 0x00
    unsigned char nType;                    // 0x01
    int dwPlayerGUID;                       // 0x02
    int dwCorpseGUID;                       // 0x06
};
#pragma pack(pop)

void ROSTER_AddCorpse(int nPlayerGUID, int nCorpseGUID);   // 0x000000014050C720
void sub_000000014050C870(int nPlayerGUID, int nCorpseGUID);   // 0x000000014050C870

// 0x00000001404FADC0
void Handle_SCMD_LINKDEADBODY(void* pData)
{
    D2GSPacketSrv8E* pPacket = (D2GSPacketSrv8E*)pData;
    int nPlayerGUID = pPacket->dwPlayerGUID;
    int nCorpseGUID = pPacket->dwCorpseGUID;
    if (pPacket->nType)
        ROSTER_AddCorpse(nPlayerGUID, nCorpseGUID);
    else
        sub_000000014050C870(nPlayerGUID, nCorpseGUID);
}
