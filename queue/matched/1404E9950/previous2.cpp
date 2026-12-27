// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1404E9950;
struct Object_1404E9950
{
    char _unk0x00[0x14B8];
    unsigned char n14B8;                    // 0x14B8
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001404E9990(void*);   // 0x00000001404E9990
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001404E9950
int DataTablesGetDrlgPresets(unsigned char nArg1)
{
    return sub_0000000140382210(sub_00000001404E9990(&((Object_1404E9950*)DATATBLS_GetDataTables(nArg1))->n14B8));
}
