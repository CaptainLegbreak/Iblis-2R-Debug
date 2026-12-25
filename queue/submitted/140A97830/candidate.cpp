// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1440];
    void* p1440;                            // 0x1440
    unsigned char n1448;                    // 0x1448
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140AC92A0(void*);   // 0x0000000140AC92A0
void sub_0000000140AD1610(void*);   // 0x0000000140AD1610
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A97830
void sub_0000000140A97830(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (pLocal1->p1440)
    {
        sub_00000001419D8B70(pLocal1->p1440);
        pLocal1->p1440 = nullptr;
    }
    sub_0000000140AC92A0(&pLocal1->n1448);
    sub_0000000140AD1610(&pLocal1->n1448);
}
