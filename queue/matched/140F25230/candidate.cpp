// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void PARTYSCREEN_SendEventUpdateToClient(void*, int, int);   // 0x0000000140F247D0

// 0x0000000140F25230
void PARTYSCREEN_PartyIterate_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg2 != pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 343);
        void* pLocal3 = UnitGetClient((UNIT*)pArg2);
        PARTYSCREEN_SendEventUpdateToClient(pLocal3, nLocal2, 9);
    }
}
