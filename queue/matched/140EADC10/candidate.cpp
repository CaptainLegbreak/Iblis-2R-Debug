// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct Object_140EADC10
{
    char _unk0x00[0x40];
    UNIT* pTyrael;                          // 0x40
    unsigned char bPlayerNear;              // 0x48
};

int sub_00000001409A26A0(UNIT* hUnit, UNIT* hOther);   // 0x00000001409A26A0

// 0x0000000140EADC10
void ACT2Q6_UnitIterate_CheckDistanceToTyrael(void* pGame, UNIT* hUnit, void* pData)
{
    Object_140EADC10* ptQuest = (Object_140EADC10*)pData;
    int nMaxDistance = 12;
    if (ptQuest->pTyrael && sub_00000001409A26A0(hUnit, ptQuest->pTyrael) < 12)
        ptQuest->bPlayerNear = 1;
}
