// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct D2GameStrc;
#pragma pack(push, 1)
struct D2GSPacketSrv8D
{
    unsigned char nHeader;                  // 0x00
    int dwPlayerGUID;                       // 0x01
    unsigned short nPartyGUID;              // 0x05
};
#pragma pack(pop)

int UnitGetIdEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3D30
unsigned short sub_0000000140C9E490(void* pPlayer);   // 0x0000000140C9E490
void sub_0000000140C7E570(D2GameStrc* ptGame, UNIT* hUnit, void const* pPacket);   // 0x0000000140C7E570
void SUNIT_IterateLivingPlayers(void* pGame, void (*pfCallback)(), void* pArg);   // 0x0000000140C9BA40

// 0x0000000140C7AB40
void SCMD_BroadcastPlayerParty(D2GameStrc* ptGame, UNIT* hPlayer)
{
    D2GSPacketSrv8D packet8D;
    packet8D.nHeader = 0x8D;
    packet8D.dwPlayerGUID = UnitGetIdEx(hPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xD6F);
    packet8D.nPartyGUID = sub_0000000140C9E490(hPlayer);
    SUNIT_IterateLivingPlayers(ptGame, (void (*)())sub_0000000140C7E570, &packet8D);
}
