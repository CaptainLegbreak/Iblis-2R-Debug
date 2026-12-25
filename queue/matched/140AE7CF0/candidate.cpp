// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs its result is read at the size this caller uses
void sub_0000000140AE9840(unsigned char, void*, void*, int, int, int, int, void*, void*);   // 0x0000000140AE9840
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140AE9A30(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9A30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AE7CF0
void sub_0000000140AE7CF0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140AE9840(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9A30, &pLocal1->n150);
}
