// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140C1AD90;
struct Object_140C1AD90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C1AD90
int MONSTERMODE_StartRun(void* pArg1, Object_140C1AD90* pArg2)
{
    void* pLocal1 = pArg2->p08;
    void* pLocal2 = sub_00000001409F41F0((UNIT*)pLocal1);
    if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal2))
    {
        return 0;
    }
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 15);
    return 1;
}
