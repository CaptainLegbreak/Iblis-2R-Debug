// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MonsterData;
struct UNIT;
struct Object_140CA97F0;
struct Object_140CA97F0
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};

MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0

// 0x0000000140CA97F0
bool sub_0000000140CA97F0(void* pArg1, unsigned char nArg2)
{
    Object_140CA97F0* pLocal1 = (Object_140CA97F0*)UnitGetMonsterData((UNIT*)pArg1);
    if (!pLocal1)
    {
        return false;
    }
    int nLocal2 = 0;
    for (; nLocal2 < 9; ++nLocal2)
    {
        int nLocal3 = pLocal1->a20[nLocal2];
        if (nArg2 && nLocal3 == nArg2)
        {
            return true;
        }
    }
    return false;
}
