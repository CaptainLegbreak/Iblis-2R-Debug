// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140EAACB0
int ACT2Q5_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 13, 13))
    {
        void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
        if (!pLocal1)
        {
            return 0;
        }
        int nLocal2 = DUNGEON_GetLevelIdFromRoom((ROOM*)pLocal1);
        if (nLocal2 == 74)
        {
            SUNIT_AttachSound((UNIT*)pArg2, 58, (UNIT*)pArg2);
        }
    }
    return 0;
}
