// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacketSize06(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
bool sub_0000000140DB78F0(void*, void*);   // 0x0000000140DB78F0

// 0x0000000140DC3960
void PLRTRADE_IterateCallback_SendInventoryReset(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    if (sub_0000000140DB78F0(pArg3, pLocal1))
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x68E);
        void* pLocal3 = UnitGetClient((UNIT*)pArg3);
        D2GAME_PACKETS_SendPacketSize06(pLocal3, 146, 0, nLocal2);
    }
}
