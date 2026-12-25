// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140C7A120;
#pragma pack(push, 1)
struct Object_140C7A120
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7A120
void D2GAME_PACKETS_SendPacket0x74(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140C7A120 tLocal1;
    tLocal1.n00 = 116;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    tLocal1.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC5D);
    tLocal1.n06 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC5E);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 10);
}
