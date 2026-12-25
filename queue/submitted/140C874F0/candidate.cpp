// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacketSize06(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290

// 0x0000000140C874F0
void ClientSend_SCMD_UNITCTRL(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg2);
    int nLocal2 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 536);
    D2GAME_PACKETS_SendPacketSize06(pArg1, 11, *(unsigned char*)((char*)&nLocal1 + 0), nLocal2);
}
