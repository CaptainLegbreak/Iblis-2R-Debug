// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140639C30;
struct Object_140639C30
{
    char _unk0x00[0x1120];
    unsigned char n1120;                    // 0x1120
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403A9650(void*);   // 0x00000001403A9650
// iblis: differs the result is used here
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140639C30
int DataTablesGetNumMissileStats(unsigned char nArg1)
{
    return sub_0000000140382210(sub_00000001403A9650(&((Object_140639C30*)DATATBLS_GetDataTables(nArg1))->n1120));
}
