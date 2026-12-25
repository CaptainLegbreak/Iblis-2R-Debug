// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A857B0;
struct Object_140A857B0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140A8B6C0(void*);   // 0x0000000140A8B6C0
void sub_0000000140A8C7B0(void*);   // 0x0000000140A8C7B0

// 0x0000000140A857B0
void sub_0000000140A857B0(unsigned char nArg1)
{
    Object_140A857B0* pLocal1 = (Object_140A857B0*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140A8B6C0(&pLocal1->n19B0);
    sub_0000000140A8C7B0(&pLocal1->n19B0);
}
