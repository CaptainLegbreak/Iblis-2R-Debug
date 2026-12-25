// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC05C0;
struct Object_140CC05C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC05C0
int sub_0000000140CC05C0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return 0;
    }
    Object_140CC05C0* pLocal1 = (Object_140CC05C0*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    return pLocal1->n18;
}
