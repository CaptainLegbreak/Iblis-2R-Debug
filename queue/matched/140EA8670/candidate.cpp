// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EA8670;
struct Object_140EA8670_1;
struct Object_140EA8670_2;
struct Object_140EA8670
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA8670_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140EA8670_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};

void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
unsigned char sub_0000000140EA7690(D2QuestDataStrc*);   // 0x0000000140EA7690

// 0x0000000140EA8670
void ACT2Q3_StartDarknessForPlayer(Object_140EA8670* pArg1, void* pArg2)
{
    Object_140EA8670_1* pLocal1 = (Object_140EA8670_1*)(&pArg1->n20);
    if (!sub_0000000140EA7690((D2QuestDataStrc*)pArg1))
    {
        pLocal1->n03 = 1;
        Object_140EA8670_2 tLocal2 = {};
        tLocal2.n00 = 93;
        tLocal2.n01 = 10;
        tLocal2.n02 = 1;
        SCMD_SendPacket0x5D(UnitGetClient((UNIT*)pArg2), &tLocal2);
        return;
    }
    pLocal1->n02 = 1;
}
