// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x00000001404ADEB0
int sub_00000001404ADEB0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4)
{
    if (pArg1 == pArg2)
        return 0;
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 0 && nLocal1 != 1)
        return 0;
    if (nLocal1 == 1)
    {
        switch (UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp", 196))
        {
        case 149:
        case 556:
            return 0;
        }
    }
    if (sub_00000001409F67C0(pArg1))
        return 0;
    int nLocal2 = sub_00000001409A26A0(pArg1, pArg2);
    if (nLocal2 < *pArg4)
    {
        *pArg3 = pArg2;
        *pArg4 = nLocal2;
    }
    return 0;
}
