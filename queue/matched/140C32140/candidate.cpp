// iblis: std:c++17
// Gives a damage record the list that goes with the missile's skill and level.
struct UNIT;

struct DamageList
{
    char _unk0x00[0x28];

    DamageList(int nSkillId, int nLevel);   // 0x0000000140DE3A60
    DamageList& operator=(DamageList&& tOther);   // 0x0000000140C2E0E0
    ~DamageList();   // 0x0000000140BC1940
};
struct D2DamageStrc
{
    char _unk0x000[0x158];
    DamageList tList;                       // 0x158
};

int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260

// 0x0000000140C32140
void MISSMODE_SetDamageList(UNIT* hMissile, D2DamageStrc* ptDamage)
{
    ptDamage->tList = DamageList{MISSILE_GetSkill(hMissile), MISSILE_GetLevel(hMissile)};
}
