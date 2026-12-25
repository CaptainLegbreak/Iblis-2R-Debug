// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140DA1C40;
struct Object_140DA1C40
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};

extern UNIT* g_0000000149EAA350;   // 0x0000000149EAA350
void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DA1C40
void sub_0000000140DA1C40(void* pArg1)
{
    void* pLocal1 = UnitGetClient(g_0000000149EAA350);
    Object_140DA1C40 tLocal2 = {};
    tLocal2.n00 = 93;
    tLocal2.n02 = 0;
    tLocal2.n01 = 0;
    SCMD_SendPacket0x5D(pLocal1, &tLocal2);
}
