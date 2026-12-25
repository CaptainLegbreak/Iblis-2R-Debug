// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A426B0;
struct Object_140A426B0
{
    int n00;                            // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A426B0
int sub_0000000140A426B0(Object_140A426B0* pArg1)
{
    if (pArg1->n00 == 4 && ITEMSGetType(pArg1) == 4)
    {
        int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 14, 0);
        if (nLocal1 < 100)
        {
            return 0;
        }
        else
        {
            if (nLocal1 < 500)
            {
                return 1;
            }
            else
            {
                if (nLocal1 < 0x1388)
                {
                    return 2;
                }
                else
                {
                    return 3;
                }
            }
        }
    }
    return -1;
}
