// Calls the hit function of a missile's class.
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x2E];
    short wSrvHitFunc;                      // 0x2E
};
typedef int (*MissileHitFunction)(D2GameStrc*, UNIT*, UNIT*);
extern int gnMissileHitFuncs;   // 0x00000001499C8644
extern MissileHitFunction gpfnMissileHit[];   // 0x00000001499C8270
// iblis: differs the functions take the game, the missile and its target

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40

// 0x0000000140C31680
void sub_0000000140C31680(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, MissileGetClassIdFromUnit(hMissile));
    if (ptMissilesTxt && ptMissilesTxt->wSrvHitFunc > 0 && ptMissilesTxt->wSrvHitFunc < gnMissileHitFuncs)
        gpfnMissileHit[ptMissilesTxt->wSrvHitFunc](ptGame, hMissile, hTarget);
}
