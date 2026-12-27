// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct UNIT;

extern void* g_0000000149E887C0;   // 0x0000000149E887C0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036B240();   // 0x000000014036B240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
bool sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes one byte
void sub_00000001406144B0(UNIT*);   // 0x00000001406144B0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80

// 0x00000001406145E0
void MONSTER_HandleMonsterEvent(void* pArg1, short nArg2)
{
    switch ((int)nArg2)
    {
    case 331:
    {
        void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal1)
        {
            sub_00000001409F7A00((UNIT*)pArg1, pLocal1);
            CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        }
        break;
    }
    case 157:
    case 158:
    case 319:
        sub_00000001409E9FC0((UNIT*)pArg1, 5);
        sub_00000001409E9450((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg1), 0);
        return;
    case 150:
        g_0000000149E887C0 = pArg1;
        break;
    case 344:
    {
        unsigned char nLocal2 = (unsigned char)sub_0000000140491090(UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00())), 64);
        void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg1);
        sub_00000001409E9CF0(pLocal3, 1);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal3, nLocal2);
        sub_00000001409E9CF0(pLocal3, 0);
        return;
    }
    case 497:
    case 498:
    case 499:
    case 500:
        sub_00000001406144B0((UNIT*)pArg1);
        return;
    case 413:
    {
        int nLocal4 = sub_000000014036B240();
        int nLocal5 = UnitGetGameY((UNIT*)pArg1);
        int nLocal6 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal7 = sub_000000014061BCA0(pArg1, 392, nLocal6, nLocal5, 0, 1, nLocal4, 0, 0);
        if (pLocal7)
        {
            sub_00000001409FBB80((D2UnitStrc*)pLocal7, (UNIT*)pArg1);
        }
        break;
    }
    case 570:
    {
        int nLocal8 = sub_000000014036B240();
        int nLocal9 = UnitGetGameY((UNIT*)pArg1);
        int nLocal10 = UnitGetGameX((UNIT*)pArg1);
        sub_000000014061BCA0(pArg1, 613, nLocal10, nLocal9, 0, 1, nLocal8, 0, 0);
    }
    }
}
