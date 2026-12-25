// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8ED40;
struct Object_140A8ED40
{
    char _unk0x00[0x1078];
    unsigned char n1078;                    // 0x1078
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1F90(void*);   // 0x0000000140AD1F90

// 0x0000000140A8ED40
int sub_0000000140A8ED40(unsigned char nArg1)
{
    Object_140A8ED40* pLocal1 = (Object_140A8ED40*)DATATBLS_GetDataTables(nArg1);
    return sub_0000000140382210(sub_0000000140AD1F90(&pLocal1->n1078));
}
