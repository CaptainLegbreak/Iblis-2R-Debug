// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C78A40;
#pragma pack(push, 1)
struct Object_140C78A40
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x3C];
    unsigned short n43;                 // 0x43
    unsigned short n45;                 // 0x45
};
#pragma pack(pop)

void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140C7A1C0(void*, void*);   // 0x0000000140C7A1C0
void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
void* sub_0000000140C80C40(void*);   // 0x0000000140C80C40
void* ClientGetGame(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C78A40
void sub_0000000140C78A40(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6)
{
    Object_140C78A40 tLocal1 = {};
    tLocal1.n00 = 89;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    sub_0000000140C80C40(&tLocal1.n06);
    sub_000000014037ECD0(&tLocal1.n06, pArg4);
    tLocal1.n43 = nArg5;
    tLocal1.n45 = nArg6;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 71);
    void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0);
    void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)ClientGetGame(pArg1), 0, nArg2);
    if (pLocal3 && !StatsGetState((UNIT*)pLocal3, 186))
    {
        sub_0000000140C7A1C0(pLocal2, pLocal3);
    }
}
