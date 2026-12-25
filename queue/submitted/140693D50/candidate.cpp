// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct MonsterData;
struct UNIT;
struct Object_140693D50;
struct Object_140693D50
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001404ADD50(UNIT*, short, int);   // 0x00000001404ADD50
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053C370(void*);   // 0x000000014053C370
MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x0000000140693D50
void NPCMENU_StateDurielDeath(void* pArg1, int nArg2, int nArg3)
{
    Object_140693D50* pLocal1 = (Object_140693D50*)UnitGetMonsterData((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    if (!nLocal2)
    {
        if (sub_00000001409FB8D0(pArg1, 13))
        {
            sub_000000014053C370(pArg1);
            sub_000000014053BCA0(pArg1, 52, 5, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, 156, 5, 0, 0, 0, 0);
            UnitClearActionFrame((UNIT*)pArg1);
        }
        return;
    }
    if (nLocal2 == 12 && !sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100) && pLocal1->n1C < 100)
    {
        int nLocal3 = UnitGetGameX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        sub_00000001404ADD50((UNIT*)pArg1, 227, 4);
        pLocal1->n1C += 4;
    }
}
