// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140CCC750(void*, void*, void*, int);   // 0x0000000140CCC750

// 0x0000000140CCC830
void sub_0000000140CCC830(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140CCC750(pArg1, pArg2, pArg3, nArg4);
    if (pArg2 == CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg3, 0))
    {
        int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 175, 0);
        D2GAME_UpdateAttribute((UNIT*)pArg2, 175, nLocal1, (UNIT*)pArg2, 0);
    }
}
