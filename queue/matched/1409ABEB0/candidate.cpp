// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409ABEB0;
struct Object_1409ABEB0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_000000014054C340(void*);   // 0x000000014054C340
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409ABEB0
void* DataTablesGetNumActs(unsigned char nArg1)
{
    return sub_000000014054C340(&((Object_1409ABEB0*)DATATBLS_GetDataTables(nArg1))->n100);
}
