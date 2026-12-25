// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_0000000149E92AF0;   // 0x0000000149E92AF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140AED7D0(void*, int, int);   // 0x0000000140AED7D0

// 0x0000000140B206D0
int ITEMMODS_RollRandomValueInRange(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == nArg3)
    {
        return nArg2;
    }
    if (nArg3 < nArg2)
    {
        int nLocal1 = nArg3;
        nArg3 = nArg2;
        nArg2 = nLocal1;
    }
    if (g_0000000149E92AF0)
    {
        if (nArg3 > 0)
        {
            return nArg3;
        }
        else
        {
            return nArg2;
        }
    }
    if (UnitGetType((UNIT*)pArg1) == 4)
    {
        if (sub_0000000140A406E0(pArg1) && ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x10000000, 0x8C6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"))
        {
            return nArg3;
        }
        else
        {
            if (sub_0000000140A406E0(pArg1))
            {
                return nArg2;
            }
            else
            {
                return sub_0000000140AED7D0(ITEMS_GetItemSeed((UNIT*)pArg1), nArg2, nArg3);
            }
        }
    }
    else
    {
        return sub_0000000140AED7D0(UNITS_GetSeed((UNIT*)pArg1), nArg2, nArg3);
    }
}
