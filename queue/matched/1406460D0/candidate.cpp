// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1406460D0;
struct Object_1406460D0
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014064A100(void*);   // 0x000000014064A100
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001406460D0
int DataTablesGetNumItemUICategories(unsigned char nArg1)
{
    return sub_0000000140382210(sub_000000014064A100(&((Object_1406460D0*)DATATBLS_GetDataTables(nArg1))->n1300));
}
