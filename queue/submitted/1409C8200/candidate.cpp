// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409C8200;
struct Object_1409C8200
{
    char _unk0x00[0x1480];
    unsigned char n1480;                    // 0x1480
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409D1290(void*);   // 0x00000001409D1290

// 0x00000001409C8200
int DataTablesGetNumLevelGroups(unsigned char nArg1)
{
    return sub_0000000140382210(sub_00000001409D1290(&((Object_1409C8200*)DATATBLS_GetDataTables(nArg1))->n1480));
}
