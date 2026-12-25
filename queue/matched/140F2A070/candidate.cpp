// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140F2A070;
struct Object_140F2A070
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03;
    short _unk0x04;
};

void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140F2A070
void ACT4Q2_WarpPlayerToFortress(void* pArg1, void* pArg2)
{
    LEVEL_WarpUnit(pArg1, pArg2, 103, 0);
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140F2A070 tLocal2 = {};
    tLocal2.n00 = 93;
    tLocal2.n01 = 23;
    tLocal2.n02 = 1;
    SCMD_SendPacket0x5D(pLocal1, &tLocal2);
}
