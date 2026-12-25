// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_140D99D20;
struct UNIT;

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int RoomGetLevelID(void*);   // 0x000000014090C630
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void sub_00000001409F5700(void*, int);   // 0x00000001409F5700
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void D2GAME_SetSparkChest(void*, unsigned char);   // 0x0000000140C9D080
void* sub_0000000140D93520(void*, void*, int, int, int, int);   // 0x0000000140D93520
void* sub_0000000140D99D20(Object_140D99D20*, void*);   // 0x0000000140D99D20

// 0x0000000140D93840
void* sub_0000000140D93840(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal2 = RoomGetLevelID(pArg2);
    if (nLocal2 == 25)
    {
        nArg3 = 371;
    }
    void* pLocal1 = sub_0000000140D93520(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
    if (pLocal1)
    {
        if (nLocal2 >= 62 && nLocal2 <= 64 && sub_0000000140491090((D2SeedStrc*)sub_0000000140D99D20((Object_140D99D20*)pArg1, pArg2), 100) > 50)
        {
            sub_00000001409F5700(pLocal1, 1);
            UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
            return pLocal1;
        }
        D2GAME_SetSparkChest(pLocal1, 1);
        if (nLocal2 == 25)
        {
            unsigned char nLocal3 = 3;
            UnitSetObjectInteractType((UNIT*)pLocal1, nLocal3);
        }
        sub_00000001409F5700(pLocal1, 1);
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
    }
    return pLocal1;
}
