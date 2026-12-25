// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};

int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014098B8D0(void*, void*);   // 0x000000014098B8D0

// 0x000000014095E590
void* sub_000000014095E590(unsigned char nArg1, int nIndex)
{
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT(nIndex >= 0);
    if (nIndex <= 0 || nIndex > DataTablesGetNumItemUICategories(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal2 = &pLocal1->n1300;
    return sub_000000014098B8D0(pLocal2, (void*)(long long)nIndex);
}
