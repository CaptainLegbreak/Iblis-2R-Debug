// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140EA7FD0;
#pragma pack(push, 1)
struct Object_140EA7FD0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)

void D2GAME_SendPacket0x53(void*, void*);   // 0x0000000140C78870
bool ClientGetAct(void*);   // 0x0000000140C837D0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140EA7FD0
int ACT2Q3_UnitIterate_SendPacket0x53ToClient(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    unsigned char nLocal2 = (unsigned char)ClientGetAct(pLocal1);
    if (nLocal2 != 1)
    {
        return 0;
    }
    Object_140EA7FD0 tLocal3;
    tLocal3.n00 = 83;
    tLocal3.n01 = 2;
    tLocal3.n05 = 0;
    tLocal3.n09 = 0;
    D2GAME_SendPacket0x53(pLocal1, &tLocal3);
    return 0;
}
