// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AE0B60;
struct Object_140AE0B60
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0
void* sub_0000000140AE3E00(void*, void*);   // 0x0000000140AE3E00

// 0x0000000140AE0B60
void* sub_0000000140AE0B60(int nArg1)
{
    Object_140AE0B60* pLocal1 = (Object_140AE0B60*)DATATBLS_GetDataTables(3);
    if (nArg1 >= 0 && nArg1 < sub_0000000140ADF5A0())
    {
        void* pLocal2 = &pLocal1->n4E0;
        return sub_0000000140AE3E00(pLocal2, (void*)(long long)nArg1);
    }
    return 0;
}
