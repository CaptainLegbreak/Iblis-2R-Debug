// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_143F78EC0;
struct Object_143F78EC0_1;
struct Object_143F78EC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F78EC0_1
{
    unsigned short n00;                 // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140481BD0(unsigned char, unsigned short, unsigned short);   // 0x0000000140481BD0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
int sub_0000000140512850();   // 0x0000000140512850
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912AB0(void*, int);   // 0x0000000140912AB0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_0000000143F7DE20(void*);   // 0x0000000143F7DE20
void* sub_0000000143F7E250(void*, unsigned long long);   // 0x0000000143F7E250

// 0x0000000143F78EC0
void sub_0000000143F78EC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_143F78EC0* pLocal2 = (Object_143F78EC0*)sub_0000000143F7DE20(pArg2);
    unsigned short aLocal4[] = { 0, 2, 3, 1 };
    if (sub_0000000140512850() & 0x800000 && !pLocal2->n04)
    {
        int nLocal3 = sub_0000000140912AB0(pLocal1, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00);
        int nLocal5;
        if (nLocal3 != (nLocal5 = StatsGetCurrentStat((UNIT*)pLocal1, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00, 0)))
        {
            sub_0000000140481EC0(57, -1);
        }
        return;
    }
    if (StatsGetCurrentStat((UNIT*)pLocal1, 4, 0))
    {
        int nLocal6 = 1;
        if (pLocal2->n04 == 1)
        {
            nLocal6 = 0x10000;
            if (GetRenderingToHD())
            {
                sub_00000001406014D0((void*)"cursor_stat_point_all_hd", 0, 0, 0);
            }
        }
        else
        {
            if (pLocal2->n04 == 3)
            {
                nLocal6 = 5;
                if (GetRenderingToHD())
                {
                    sub_00000001406014D0((void*)"cursor_stat_point_five_hd", 0, 0, 0);
                }
            }
            else
            {
                if (GetRenderingToHD())
                {
                    sub_00000001406014D0((void*)"cursor_stat_point_one_hd", 0, 0, 0);
                }
            }
        }
        sub_0000000140481BD0(58, ((Object_143F78EC0_1*)sub_0000000143F7E250(aLocal4, (long long)pLocal2->n00))->n00, (unsigned short)((volatile int)(nLocal6 - 1)));
    }
}
