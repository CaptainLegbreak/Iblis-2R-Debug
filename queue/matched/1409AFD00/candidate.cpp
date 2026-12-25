// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x18D8];
    unsigned char n18D8;                    // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                    // 0x18F0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409C4FA0(void*, void*);   // 0x00000001409C4FA0
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080

// 0x00000001409AFD00
void* sub_00000001409AFD00(unsigned char nArg1, int nType)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(nType >= 0);
    void* pLocal2 = &pLocal1->n18D8;
    void* pLocal3 = &pLocal1->n18F0;
    return sub_00000001409C4FA0(pLocal2, *(void**)sub_00000001409C5080(pLocal3, (void*)(long long)nType));
}
