// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140B20650
void sub_0000000140B20650(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 4)
    {
        DATATBLS_GetItemsTxtRecord(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x897));
        return;
        return;
    }
    DATATBLS_GetItemsTxtRecord(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x89B));
}
