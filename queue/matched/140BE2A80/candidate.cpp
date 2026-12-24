struct D2ClientStrc;
struct D2UnitStrc;

D2UnitStrc* CLIENTS_GetPlayerFromClient(D2ClientStrc* pClient, int bWarn);   // 0x0000000140C82910
void sub_00000001409FDA70(D2UnitStrc* pUnit, unsigned char nValue);   // 0x00000001409FDA70
void sub_0000000140C7ADD0(D2ClientStrc* pClient, unsigned char nValue);   // 0x0000000140C7ADD0

// 0x0000000140BE2A80
void sub_0000000140BE2A80(D2ClientStrc* pClient)
{
    sub_00000001409FDA70(CLIENTS_GetPlayerFromClient(pClient, 0), 3);
    sub_0000000140C7ADD0(pClient, 3);
}
