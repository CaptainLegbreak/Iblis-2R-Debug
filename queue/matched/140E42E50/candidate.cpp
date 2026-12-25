// Whether a monster can be found by the barbarian's skill: alive, to be attacked, and with an owner that counts.
struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520

// 0x0000000140E42E50
int sub_0000000140E42E50(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (UnitGetType(hUnit) != 1)
        return 0;
    if (!sub_00000001409F6620(hUnit, true, true, true, true))
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    int nOwnerId;
    int nOwnerType;
    sub_0000000140CC4520(hUnit, &nOwnerId, &nOwnerType);
    if (nOwnerId != -1 && nOwnerType == 0)
        return 0;
    return 1;
}
