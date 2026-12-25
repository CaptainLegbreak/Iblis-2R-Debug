// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C79040;
#pragma pack(push, 1)
struct Object_140C79040
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0x4];
};
#pragma pack(pop)

int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
unsigned char sub_0000000140C7E430(D2ClientStrc*, UNIT*);   // 0x0000000140C7E430
void* ClientGetGame(void*);   // 0x0000000140C82120
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C79040
void SCMD_SendSkillUseOnUnit(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)ClientGetGame(pArg1), nArg4, nArg5);
    unsigned char nLocal2 = sub_0000000140C7E430((D2ClientStrc*)pArg1, (UNIT*)pLocal1);
    if (nLocal2)
    {
        Object_140C79040 tLocal3;
        tLocal3.n00 = nArg11 ? (unsigned char)153 : (unsigned char)76;
        tLocal3.n01 = nArg2;
        tLocal3.n02 = nArg3;
        tLocal3.n09 = nArg4;
        tLocal3.n0A = nArg5;
        tLocal3.n06 = nArg6;
        tLocal3.n0E = nArg7;
        tLocal3.n10 = nArg8;
        tLocal3.n08 = nArg10;
        tLocal3.n12 = nArg9;
        D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal3, 20);
        return;
    }
    SCMD_SendUnitActionAtPosition(pArg1, nArg2, nArg3, (unsigned short)sub_00000001409F5770(pLocal1), (unsigned short)sub_00000001409F57A0(pLocal1), nArg6, nArg7, nArg8, nArg9, nArg10, nArg11);
}
