// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140506D40;
struct Object_140506D40
{
    char _unk0x00[0x1228];
    unsigned char n1228;                    // 0x1228
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403A9690(void*);   // 0x00000001403A9690
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140506D40
int DataTablesGetNumOverlays(unsigned char nArg1)
{
    return sub_0000000140382210(sub_00000001403A9690(&((Object_140506D40*)DATATBLS_GetDataTables(nArg1))->n1228));
}
