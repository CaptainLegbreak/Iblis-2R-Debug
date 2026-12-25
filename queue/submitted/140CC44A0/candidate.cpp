// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140CC44A0;
struct Object_140CC44A0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140CC44A0
void* AIGENERAL_GetMinionOwner(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    Object_140CC44A0* pLocal1 = (Object_140CC44A0*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (!pLocal1->p60)
    {
        return 0;
    }
    return SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->p60, pLocal1->n6C, pLocal1->n68);
}
