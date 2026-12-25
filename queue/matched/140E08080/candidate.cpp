// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MonsterData;
struct UNIT;
struct Object_140E08080;
struct Object_140E08080
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};

MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140E08230(UNIT*);   // 0x0000000140E08230

// 0x0000000140E08080
int MONSTERAI_SetTargetOverride(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    if (nArg2 >= 5)
    {
        return 0;
    }
    if (!sub_0000000140E08230((UNIT*)pArg1))
    {
        return 0;
    }
    Object_140E08080* pLocal1 = (Object_140E08080*)UnitGetMonsterData((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1->n44 = nArg2;
    pLocal1->n40 = nArg3;
    return 1;
}
