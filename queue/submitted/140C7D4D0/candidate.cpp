// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140C7D4D0;
#pragma pack(push, 1)
struct Object_140C7D4D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C7D4D0
void sub_0000000140C7D4D0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140C7D4D0 tLocal1;
    memset(&tLocal1, 0, 11);
    tLocal1.n00 = 72;
    tLocal1.n02 = *(unsigned char*)&nArg3;
    tLocal1.n01 = (unsigned char)UnitGetType((UNIT*)pArg2);
    tLocal1.n03 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x99E);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 11);
}
