// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct MissileParams;
struct UNIT;
struct Object_140DDC790;
struct Object_140DDC790;
struct Object_140DDC790
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x6C];
};

UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140DDC790
UNIT* sub_0000000140DDC790(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140DDC790 tLocal1;
    tLocal1 = *(Object_140DDC790*)pArg2;
    tLocal1.n24 += nArg3;
    tLocal1.n28 += nArg4;
    return MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal1));
}
