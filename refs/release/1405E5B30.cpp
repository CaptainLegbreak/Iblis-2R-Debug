// Starting point from Iblis-2R, Release 0x1400C1320 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
extern char g_0000000141DCF25F;
extern char g_0000000141C38C48;
void* sub_00000001400D3870(void* pArg);
Unit* sub_000000014006B290(int);
int sub_00000001404D1570(int nArg);   // 0x00000001404D1570
int sub_00000001405E9E40(void* pArg, Unit* pUnit, void* pContext);   // 0x00000001405E9E40

// 0x00000001405E5B30
bool sub_00000001405E5B30(void* pArg, int nUnitId, int nFlags)
{
    if (!g_0000000141DCF25F || !g_0000000141C38C48 || nFlags)
    {
        return false;
    }
    void* pContext = sub_00000001400D3870(pArg);
    if (!pContext)
    {
        return false;
    }
    Unit* pUnit = sub_000000014006B290(nUnitId);
    int nValue = sub_00000001404D1570(0);
    // 0x00000001405E9E40 never reads its first argument (LTCG dropped it), so nothing is passed there.
    if (sub_00000001405E9E40(nullptr, pUnit, pContext) == 3 && nValue == 0x172)
    {
        return false;
    }
    return true;
}
