// Starting point from Iblis-Resurrected, ReleaseAssert 0x140476FC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C7ABA0  sends packet 0x8E (corpse assignment) to every living player
// D2MOO: D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers (SCmd.cpp). mxl2012-d2r lists it with the corpse removal
// path ("0x476fc0 (clients, packet 0x8e)").
// iblis: std:c++17

struct D2GameStrc;
struct D2UnitStrc;

#pragma pack(push, 1)
struct D2GSPacketSrv8E
{
    unsigned char nHeader;                           // +0x00
    unsigned char nType;                             // +0x01
    unsigned int dwPlayerGUID;                       // +0x02
    unsigned int dwCorpseGUID;                       // +0x06
};
#pragma pack(pop)

void sub_0000000140490D00(D2GameStrc* pGame, void (*pfIterate)(D2GameStrc*, D2UnitStrc*, void*), void* pArg);
void sub_0000000140C7E5B0(D2GameStrc* pGame, D2UnitStrc* pUnit, const void* pPacket);   // 0x0000000140C7E5B0

// 0x0000000140C7ABA0
void sub_0000000140C7ABA0(D2GameStrc* pGame, int nIndex, int nPlayerGUID, int nArg)
{
    D2GSPacketSrv8E packet8E = {};

    packet8E.nHeader = 0x8E;
    packet8E.nType = nArg;
    packet8E.dwPlayerGUID = nIndex;
    packet8E.dwCorpseGUID = nPlayerGUID;

    // non-original cast: the iterator's verified prototype takes a non-const argument, the sender's a const one
    sub_0000000140490D00(pGame, reinterpret_cast<void (*)(D2GameStrc*, D2UnitStrc*, void*)>(sub_0000000140C7E5B0), &packet8E);
}
