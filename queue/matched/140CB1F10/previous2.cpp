// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_140CB1F10;
struct Object_140CB1F10
{
    int _unk0x00[3];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MONSTERUNIQUE_ApplyElementalDamageStats(void*, void*, int, int, int, int);   // 0x0000000140CAFFC0
// iblis: differs the types here are placeholders, and the code is the same

extern Object_140CB1F10 g_0000000145D2F510[];   // 0x0000000145D2F510

// 0x0000000140CB1F10
void MONSTERUNIQUE_ApplyElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    bool nLocal1 = nArg4 ? true : false;
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 1)
    {
        nLocal1 = nArg4 || !MonsterUniqueTestFlag((UNIT*)pArg2, 0x410);
    }
    if (!nLocal1)
    {
        return;
    }
    int nLocal2 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 5);
    MONSTERUNIQUE_ApplyElementalDamageStats(pArg1, pArg2, ((int*)(g_0000000145D2F510 + nLocal2))[0], ((int*)(g_0000000145D2F510 + nLocal2))[1], ((int*)(g_0000000145D2F510 + nLocal2))[2], 96);
}
