// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemTypesTxt;
struct D2ItemTypesTxt
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int ITEMS_GetItemTypeFromItemId(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A414E0
int sub_0000000140A414E0(unsigned char nArg1, int nArg2)
{
    D2ItemTypesTxt* pLocal1 = DATATBLS_GetItemTypesTxtRecord(nArg1, ITEMS_GetItemTypeFromItemId(nArg1, nArg2));
    if (!pLocal1)
        return 0;
    return pLocal1->n20 >= 0 && pLocal1->n20 < DataTablesGetNumPlayerClass(nArg1) ? 1 : 0;
}
