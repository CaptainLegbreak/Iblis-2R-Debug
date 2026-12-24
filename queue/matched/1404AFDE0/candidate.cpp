struct D2UnitStrc;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x00000001404B3660
void sub_00000001415628F0(D2ClientStrc* pClient, void* pArg);   // 0x00000001415628F0

// 0x00000001404AFDE0
void sub_00000001404AFDE0(D2UnitStrc* pPlayer, void* pArg)
{
    sub_00000001415628F0(SUNIT_GetClientFromPlayer(pPlayer), pArg);
}
