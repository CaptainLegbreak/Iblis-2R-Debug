// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C79240;
struct UNIT;
#pragma pack(push, 1)
struct Object_140C79240
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    bool b0A;                               // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)

bool sub_00000001409D8980(void*, int, unsigned char);   // 0x00000001409D8980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C79240
void sub_0000000140C79240(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (!pArg2)
        return;
    if (!pArg1)
    {
        if (UnitGetType(pArg2) == 1)
        {
            UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
            if (pLocal1)
                pArg1 = SUNIT_GetClientFromPlayer(pLocal1);
        }
        if (!pArg1)
            return;
    }
    Object_140C79240 tLocal2;
    tLocal2.n00 = 33;
    tLocal2.n01 = UnitGetType(pArg2);
    tLocal2.n02 = nArg5;
    tLocal2.n03 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x595);
    tLocal2.n07 = nArg3;
    tLocal2.n09 = nArg4;
    tLocal2.b0A = sub_00000001409D8980(pArg2, nArg3, 0);
    tLocal2.n0B = 0;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal2, (void*)12);
}
