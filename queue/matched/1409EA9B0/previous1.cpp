// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern int g_0000000145CCF3B0[];   // 0x0000000145CCF3B0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140ADBEE0(void*);   // 0x0000000140ADBEE0

// 0x00000001409EA9B0
int sub_00000001409EA9B0(UNIT* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 4)
        return 1;
    int nLocal1 = g_0000000145CCF3B0[nArg2];
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2;
        unsigned char nLocal3;
        if ((nLocal2 = sub_00000001403A8EA0(pArg1), (nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1), sub_00000001403A8E10(nLocal3, nLocal2))) == 38)
            nLocal1 = 5;
        else
        {
            int nLocal4;
            unsigned char nLocal5;
            if (sub_0000000140ADBEE0(pArg1) && !(nLocal4 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x5F2), (nLocal5 = UNITS_GetDataSet((UNIT const*)pArg1), sub_000000014041E790(nLocal5, nLocal4, 9))))
            {
                switch (nLocal1)
                {
                case 1:
                    nLocal1 = 3;
                    break;
                case 2:
                    nLocal1 = 4;
                }
            }
        }
    }
    return nLocal1;
}
