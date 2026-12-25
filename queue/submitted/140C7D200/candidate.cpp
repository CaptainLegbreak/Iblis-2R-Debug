// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140C7D200;
#pragma pack(push, 1)
struct Object_140C7D200
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C7D200
void sub_0000000140C7D200(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C7D200 tLocal1;
    memset(&tLocal1, 0, 13);
    tLocal1.n00 = 64;
    tLocal1.n01 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x930);
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 13);
}
