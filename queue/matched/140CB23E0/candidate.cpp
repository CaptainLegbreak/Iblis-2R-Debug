// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_140CB23E0;
struct Object_140CB23E0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0xC];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int aB0[1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CB23E0
void MONSTERUNIQUE_CastQueenPoisonCloudMissile(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140CB23E0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal1.n40 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    tLocal1.n68 = GameGetNextCastId((D2GameStrc*)pArg1);
    tLocal1.n20 = 321;
    tLocal1.n70 = 1;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        int nLocal4 = UnitGetGameY((UNIT*)pArg2);
        *(int*)((char*)&tLocal1 + 160) = 0;
        tLocal1.nA4 = 1;
        tLocal1.nA8 = 0;
        tLocal1.nAC = -1;
        *(int*)((char*)&tLocal1 + 176) = -1;
        tLocal1.nB4 = 0;
        tLocal1.nB8 = 1;
        tLocal1.nBC = 0;
        nLocal3 += tLocal1.aA0[nLocal2];
        nLocal4 += tLocal1.aB0[nLocal2];
        int nLocal5 = 0;
        for (; nLocal5 < 2; ++nLocal5)
        {
            tLocal1.n74 = nLocal5;
            tLocal1.n2C = nLocal3;
            tLocal1.n30 = nLocal4;
            MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal1));
        }
    }
}
