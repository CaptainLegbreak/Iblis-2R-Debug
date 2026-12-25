// The unit another unit's target data name, or none.
struct D2StatListStrc;
struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

bool sub_0000000140AF63E0(unsigned char, D2StatListStrc*, int*, int*);   // 0x0000000140AF63E0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BFC7C0
UNIT* sub_0000000140BFC7C0(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hTarget = nullptr;
    int nTargetId = -1;
    int nTargetType = 6;
    if (sub_0000000140AF63E0(ptGame->gameVersion, (D2StatListStrc*)hUnit, &nTargetType, &nTargetId))
        hTarget = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nTargetType, nTargetId);
    return hTarget;
}
