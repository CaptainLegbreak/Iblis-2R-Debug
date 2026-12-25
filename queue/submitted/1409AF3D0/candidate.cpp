// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct Object_1409AF3D0;
struct Object_1409AF3D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1460];
    unsigned char n1460;                    // 0x1460
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4EC0(void*, void*);   // 0x00000001409C4EC0

// 0x00000001409AF3D0
unsigned char sub_00000001409AF3D0(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId <= 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return 0;
    void* pLocal2 = &pLocal1->n1460;
    return ((Object_1409AF3D0*)sub_00000001409C4EC0(pLocal2, (void*)(long long)eLevelId))->n10;
}
