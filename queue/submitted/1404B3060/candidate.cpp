// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;
struct Object_1404B3060;
struct Object_1404B3060_1;
struct Object_1404B3060
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_1404B3060_1
{
    char _unk0x00[0x4A];
    short n4A;                          // 0x4A
};

int sub_00000001404B2DA0(UNIT*);   // 0x00000001404B2DA0
int sub_0000000140610B50(void*);   // 0x0000000140610B50
int MONSTER_IsMinionMonster(void*);   // 0x0000000140610B90
int sub_0000000140610BD0(void*);   // 0x0000000140610BD0
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char, int);   // 0x0000000140A8D580
void* DATATBLS_GetMonSoundsTxtRecordFromMonsterId(unsigned char, int);   // 0x0000000140A8D600
void* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B3060
void* UNITSND_GetMonSoundsRecord(void* pArg1)
{
    if (!pArg1)
    {
        return DATATBLS_GetMonSoundsTxtRecordFromSoundId(UnitGetGameVersion((UNIT const*)pArg1), 0);
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_00000001404B2DA0((UNIT*)pArg1);
    if (nLocal2 >= DataTablesGetMonsterCount(nLocal1))
    {
        return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, 0);
    }
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        if (sub_0000000140610BD0(pArg1))
        {
            int nLocal3 = (short)MonsterGetBossHcIdx((UNIT*)pArg1);
            Object_1404B3060* pLocal4 = (Object_1404B3060*)DATATBLS_GetSuperUniquesTxtRecord(nLocal1, nLocal3);
            if (pLocal4 && pLocal4->n1C > 0)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal4->n1C);
            }
        }
        if (sub_0000000140610B50(pArg1) || MONSTER_IsMinionMonster(pArg1))
        {
            Object_1404B3060_1* pLocal5 = (Object_1404B3060_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)(*(unsigned short*)((char*)&nLocal2 + 0))));
            if (!pLocal5)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, 0);
            }
            if (pLocal5->n4A > 0)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal5->n4A);
            }
        }
    }
    return DATATBLS_GetMonSoundsTxtRecordFromMonsterId(nLocal1, nLocal2);
}
