// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
int sub_00000001409D7B90(UNIT*, void*);   // 0x00000001409D7B90
int sub_00000001409F4750(void*);   // 0x00000001409F4750
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8C70(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8C70

// 0x0000000140EF68E0
int AITHINK_UseShadowMasterSkill(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
    if (pArg6 && (pArg6 == pArg2 || pArg6 == pArg3))
    {
        return 0;
    }
    void* pLocal1 = sub_00000001409D4A50(pArg3, nArg4, -1);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg6 && (!sub_00000001409F4750(pArg6) || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg3))))
    {
        return 0;
    }
    int nLocal2 = sub_00000001409D7B90((UNIT*)pArg3, pLocal1);
    if (nLocal2 == 1)
    {
        if (nArg5)
        {
            return sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned char)SKILLS_GetSkillMode(pLocal1), nArg4, pArg6, nArg7, nArg8, 0);
        }
        else
        {
            return sub_0000000140CC8C70((D2GameStrc*)pArg1, (UNIT*)pArg3, (UNIT*)pArg6, 4);
        }
    }
    else
    {
        return sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned char)SKILLS_GetSkillMode(pLocal1), nArg4, pArg6, nArg7, nArg8, 0);
    }
}
