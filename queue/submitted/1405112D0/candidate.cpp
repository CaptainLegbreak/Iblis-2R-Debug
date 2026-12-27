// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RosterPetStrc;
struct UNIT;
struct D2RosterPetStrc
{
    char _unk0x00[0x4];
    int nType;                          // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x8];
    int n1C;                            // 0x1C
};

void* UnitGetFromId(int, int);   // 0x000000014039C750
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0

// 0x00000001405112D0
void VIEW_UpdatePetLife(int nArg1, int nArg2, unsigned short nArg3)
{
    D2RosterPetStrc* pLocal1 = (D2RosterPetStrc*)sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        pLocal1->n1C = nArg2;
        pLocal1->n10 = nArg3;
        if (pLocal1->nType == 7)
        {
            void* pLocal2 = UnitGetFromId(nArg1, 1);
            if (pLocal2)
            {
                STATLIST_SetUnitStat((UNIT*)pLocal2, 6, StatsGetCurrentMaxHP((UNIT*)pLocal2) * nArg2 / 100, 0);
            }
        }
    }
}
