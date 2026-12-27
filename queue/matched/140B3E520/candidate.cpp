// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B3E520;
struct Object_140B3E520
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930

// 0x0000000140B3E520
int sub_0000000140B3E520(unsigned char nArg1, int nArg2)
{
#line 2345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetDrlgPresets(nArg1), "ePresetDef < DataTablesGetDrlgPresets(ver)");
    Object_140B3E520* pLocal1 = (Object_140B3E520*)sub_00000001409AF930(nArg1, nArg2);
    return pLocal1->n28;
}
