// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc
{
    char _unk0x00[0x1318];
    void* p1318;                            // 0x1318
};

int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014095E520
unsigned char sub_000000014095E520(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->p1318, pArg2, 0);
    if (nLocal2 > 0 && nLocal2 < DataTablesGetNumItemUICategories(nArg1))
        return (unsigned char)nLocal2;
    else
        return 0;
}
