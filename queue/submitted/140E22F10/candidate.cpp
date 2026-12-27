// One hit less for the Hydra-like missile of the unit; at the last one it is gone.
struct D2GameStrc;
struct D2UnitStrc;
struct UNIT;

UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0

// 0x0000000140E22F10
int sub_0000000140E22F10(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hOwner)
{
    if (SUNIT_GetOwner(ptGame, hMissile) == hOwner && sub_0000000140AF0260(hMissile) == 51)
    {
        int nHits = sub_0000000140AF1D60(hMissile);
        --nHits;
        if (nHits <= 0)
            sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hMissile);
        else
            sub_0000000140AF1DA0(hMissile, nHits);
    }
    return 0;
}
