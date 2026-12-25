// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

extern int g_00000001499D32A0[];   // 0x00000001499D32A0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0

// 0x0000000140CCB940
void sub_0000000140CCB940(UNIT* pArg1, D2ClientStrc* pArg2)
{
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg2, 0);
    if (pLocal1 == pArg1)
        return;
    for (int nLocal2 = 0; g_00000001499D32A0[nLocal2] != -1; ++nLocal2)
    {
        int nLocal3 = g_00000001499D32A0[nLocal2];
        int nLocal4 = STATLIST_GetUnitBaseStat(pArg1, nLocal3, 0);
        D2GAME_UpdateAttribute(pArg1, nLocal3, nLocal4, pLocal1, 0);
    }
}
