// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_1409A5BA0;
struct Object_1409A5BA0
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001409A5BA0
int sub_00000001409A5BA0(unsigned char nArg1, int nArg2)
{
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId < DataTablesGetNumLevels(ver)");
    Object_1409A5BA0* pLocal1 = (Object_1409A5BA0*)sub_00000001409AF830(nArg1, nArg2);
    return pLocal1->n34;
}
