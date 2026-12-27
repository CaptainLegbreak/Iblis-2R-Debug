// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86CF0(D2GameStrc*, UNIT*);   // 0x0000000140D86CF0
// iblis: differs the types here are placeholders, and the code is the same
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void PARTYSCREEN_PartyIterate_PlayerLeftParty(void*, void*, void*);   // 0x0000000140F25230

// 0x0000000140F25380
bool PARTYSCREEN_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (nArg4)
    {
        return false;
    }
    unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
    PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)PARTYSCREEN_PartyIterate_PlayerLeftParty, pArg2);
    sub_0000000140D86CF0((D2GameStrc*)pArg1, (UNIT*)pArg2);
    return true;
}
