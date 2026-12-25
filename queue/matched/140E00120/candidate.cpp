// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct Object_140E00120;
struct Object_140E00120_1;
struct Object_140E00120_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_140E00120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140E00120_1* p08;                // 0x08
};
struct D2DataTablesStrc
{
    char _unk0x00[0x220];
    void* p220;                             // 0x220
};
struct D2ItemsTxt
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140E00120
bool sub_0000000140E00120(Object_140E00120* pArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n00);
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(pArg1->n00, nArg2);
    return pLocal2 && (pLocal2->n84 == pArg1->p08->n84 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n84, 0) >= 0 || pLocal2->n84 == pArg1->p08->n88 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n84, 0) >= 0 || pLocal2->n84 == pArg1->p08->n8C && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n84, 0) >= 0 || pLocal2->n88 == pArg1->p08->n84 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n88, 0) >= 0 || pLocal2->n88 == pArg1->p08->n88 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n88, 0) >= 0 || pLocal2->n88 == pArg1->p08->n8C && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n88, 0) >= 0 || pLocal2->n8C == pArg1->p08->n84 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n8C, 0) >= 0 || pLocal2->n8C == pArg1->p08->n88 && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n8C, 0) >= 0 || pLocal2->n8C == pArg1->p08->n8C && sub_00000001419D8BC0(pLocal1->p220, pLocal2->n8C, 0) >= 0);
}
