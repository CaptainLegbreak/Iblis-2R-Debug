// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_1409A7380;
struct Object_1409A7380
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001409A7380
int sub_00000001409A7380(unsigned char nArg1, int nArg2)
{
#line 985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId < DataTablesGetNumLevels(ver)");
    Object_1409A7380* pLocal1 = (Object_1409A7380*)sub_00000001409AF830(nArg1, nArg2);
    return pLocal1->n30;
}
