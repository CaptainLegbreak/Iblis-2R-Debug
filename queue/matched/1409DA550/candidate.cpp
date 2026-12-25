// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x11D0];
    unsigned char n11D0;                    // 0x11D0
};

void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409DA550
int sub_00000001409DA550(unsigned char ver, int nClass)
{
#line 4773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver));
    if (nClass < 0 || nClass >= DataTablesGetNumPlayerClass(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    void* pLocal2 = &pLocal1->n11D0;
    return *(int*)sub_0000000140597370(pLocal2, (void*)(long long)nClass);
}
