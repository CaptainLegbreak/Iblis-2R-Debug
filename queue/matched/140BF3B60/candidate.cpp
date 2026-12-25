// Damages everything in range of a place, or in an area when one is given.
struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BF9AC0_1;
struct UNIT;
struct NullOptStrc
{
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc& operator=(const D2OptionalAreaStrc& tOther);   // 0x0000000140C00350
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2AreaDamageStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    D2OptionalAreaStrc tArea;               // 0x08
    D2AreaDamageStrc();   // 0x0000000140C02730
    ~D2AreaDamageStrc();   // 0x0000000140C02910
};
int sub_0000000140BF9AC0(Object_140BF9AC0_1*, UNIT*);   // 0x0000000140BF9AC0

void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140BF3B60
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea)
{
    if (dwFilter == 0)
        dwFilter = 0x8583;
    if (!hUnit)
        return 1;
    D2AreaDamageStrc tArgs;
    tArgs.ptDamage = ptDamage;
    tArgs.tArea = tArea;
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90(ptGame, hUnit, nX, nY, nRange, dwFilter, (void*)&sub_0000000140BF9AC0, &tArgs, 0, (void*)__FILE__, __LINE__);
    return 1;
}
