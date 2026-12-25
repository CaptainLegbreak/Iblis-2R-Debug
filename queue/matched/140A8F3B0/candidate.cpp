// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1400];
    void* p1400;                            // 0x1400
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                    // 0x1420
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void sub_000000014095CE30(void*);   // 0x000000014095CE30
void sub_0000000140AC9300(void*);   // 0x0000000140AC9300
void sub_0000000140AD1750(void*);   // 0x0000000140AD1750
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A8F3B0
void sub_0000000140A8F3B0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140AC9300(&pLocal1->n1408);
    sub_0000000140AD1750(&pLocal1->n1408);
    sub_00000001419D8B70(pLocal1->p1400);
    pLocal1->p1400 = nullptr;
    sub_0000000140956BD0(&pLocal1->n1420);
    sub_000000014095CE30(&pLocal1->n1420);
}
