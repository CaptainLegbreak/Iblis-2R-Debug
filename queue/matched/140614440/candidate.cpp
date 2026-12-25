enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001406198A0(UNIT*, UNIT*, int);   // 0x00000001406198A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140614440
void MONSTER_OwnerMissileHit(UNIT* pArg1)
{
    UNIT* hMissile = (UNIT*)sub_000000014039A770(pArg1);
    if (!hMissile)
        return;
    (void)(UnitGetType(hMissile) == UNIT_MISSILE || (_wassert(L"UnitGetType(hMissile) == UNIT_MISSILE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x170), 0));
    sub_00000001406198A0(hMissile, 0, 0);
}
