// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct UNIT;
struct Object_140D8A1E0;
struct Object_140D8A1E0
{
    char _unk0x00[0x2D0];
    int n2D0;                           // 0x2D0
};

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140E03B80(void*);   // 0x0000000140E03B80
int MonsterTestSummonerFlag(UNIT*, unsigned short);   // 0x0000000140E03C40

// 0x0000000140D8A1E0
void MONSTERREGION_RecordMonsterKill(void* pArg1, void* pArg2)
{
    if (MonsterTestSummonerFlag((UNIT*)pArg2, 2))
    {
        return;
    }
    Object_140D8A1E0* pLocal1 = (Object_140D8A1E0*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)pArg1, sub_0000000140E03B80(pArg2));
    if (!sub_00000001409136A0((UNIT*)pArg2))
    {
        ++pLocal1->n2D0;
    }
}
