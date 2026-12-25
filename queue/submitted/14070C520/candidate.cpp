// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14070C520;
struct Object_14070C520
{
    char _unk0x00[0x1258];
    unsigned char n1258;                    // 0x1258
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014050A860(void*);   // 0x000000014050A860
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014070C520
int DataTablesGetNumStats(unsigned char nArg1)
{
    return sub_0000000140382210(sub_000000014050A860(&((Object_14070C520*)DATATBLS_GetDataTables(nArg1))->n1258));
}
