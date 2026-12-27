// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MAX_NPC_INVENTORY = 17,
};
struct D2DataTablesStrc;
struct Object_140D7EA20;
struct Object_140D7EA20_1;
struct Object_140D7EA20_2;
struct Object_140D7EA20_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140D7EA20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
};
struct Object_140D7EA20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1998];
    unsigned char n1998;                    // 0x1998
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140ABC680(void*, void*);   // 0x0000000140ABC680
void* sub_0000000140BA33F0(void*, void*);   // 0x0000000140BA33F0
void* sub_0000000140D7FC50(void*, void*);   // 0x0000000140D7FC50

// 0x0000000140D7EA20
void sub_0000000140D7EA20(Object_140D7EA20* pArg1, Object_140D7EA20_1* pArg2, void* pArg3, int offset)
{
    if (offset >= 17)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp"
        D2_ASSERT(offset < MAX_NPC_INVENTORY);
        return;
    }
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106);
    void* pLocal2 = &pLocal1->n1998;
    sub_0000000140D7FC50(&pArg2->n40, sub_0000000140ABC680(pLocal2, (void*)(long long)offset));
    void* pLocal3 = &pLocal1->n1998;
    sub_0000000140BA33F0(&pArg2->n58, &((Object_140D7EA20_2*)sub_0000000140ABC680(pLocal3, (void*)(long long)offset))->n18);
}
