// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140DA10B0;
struct Object_140DA10B0_1;
struct Object_140DA10B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct Object_140DA10B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    Object_140DA10B0_1 a08[8];
};
#pragma pack(pop)

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DA10B0
void QUESTS_SendScrollMessage(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140DA10B0 tLocal2;
    tLocal2.n00 = 39;
    tLocal2.n02 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC97);
    tLocal2.n01 = 2;
    memset(&tLocal2.n06, 0, 34);
    tLocal2.a08[0].n00 = 0;
    tLocal2.a08[0].n02 = nArg4;
    tLocal2.n06 = 1;
    D2GAME_PACKETS_SendPacket0x27(pLocal1, &tLocal2);
}
