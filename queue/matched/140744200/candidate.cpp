// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int ITEMS_CheckIfThrowable(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060

// 0x0000000140744200
int sub_0000000140744200(void* pArg1, void* pArg2)
{
    if (ITEMS_CheckIfThrowable(pArg2) && sub_0000000140A45060((UNIT*)pArg2))
    {
        return StatsGetCurrentStat((UNIT*)pArg2, 70, 0);
    }
    return 0;
}
