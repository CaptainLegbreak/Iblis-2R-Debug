// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140CCE350;
struct Object_140CCE350
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int sub_00000001409D64A0(UNIT*, int);   // 0x00000001409D64A0
int sub_00000001409D6750(UNIT*, int);   // 0x00000001409D6750
int sub_0000000140BEEEF0(UNIT*, int);   // 0x0000000140BEEEF0

// 0x0000000140CCE350
bool PLRMSG_CheckSkillAllocation(Object_140CCE350* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumSkills(pArg1->n106))
    {
        return false;
    }
    if (!sub_0000000140BEEEF0((UNIT*)pArg2, nArg3))
    {
        return false;
    }
    if (!sub_00000001409D64A0((UNIT*)pArg2, nArg3))
    {
        return false;
    }
    if (!sub_00000001409D6750((UNIT*)pArg2, nArg3))
    {
        return false;
    }
    return true;
}
