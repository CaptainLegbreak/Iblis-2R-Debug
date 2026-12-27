// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x228];
    unsigned char n228;                 // 0x228
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
bool sub_0000000140AE9840(unsigned char, void*, void*, int, int, int, int, void*, void*);   // 0x0000000140AE9840
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE9DE0(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9DE0

// 0x0000000140AE7E10
bool sub_0000000140AE7E10(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return sub_0000000140AE9840(nArg1, pArg2, pArg3, nArg4, nArg5, nArg6, nArg7, (void*)sub_0000000140AE9DE0, &pLocal1->n228);
}
