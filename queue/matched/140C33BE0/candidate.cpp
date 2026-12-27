// Fires the poison cloud a javelin leaves behind.
#include <cstring>

struct D2DynamicPathStrc;
struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C33BE0
void MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nMissile, int nFrames, int nRange)
{
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    if (sub_0000000140A65920((D2DynamicPathStrc*)sub_00000001409F41F0(hMissile)))
    {
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 5;
        if (nFrames > 0)
        {
            tMissile.n5C = nFrames;
            tMissile.nFlags |= 0x8000;
        }
        if (nRange > 0)
        {
            tMissile.n44 = nRange;
            tMissile.nFlags |= 8;
        }
        tMissile.p08 = SUNIT_GetOwner(ptGame, hMissile);
        if (!tMissile.p08)
            return;
        tMissile.p10 = hMissile;
        tMissile.n20 = nMissile;
        tMissile.n24 = UnitGetGameX(hMissile);
        tMissile.n28 = UnitGetGameY(hMissile);
        tMissile.n3C = sub_0000000140AF0260(hMissile);
        tMissile.n40 = sub_0000000140AF0030(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        tMissile.n44 = tMissile.n40 * 2 - 2;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
}
