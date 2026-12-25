// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140924710;
struct Object_140924710
{
    char _unk0x00[0x1240];
    unsigned char n1240;                    // 0x1240
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409570F0(void*);   // 0x00000001409570F0

// 0x0000000140924710
void* sub_0000000140924710(unsigned char nArg1)
{
    return sub_00000001409570F0(&((Object_140924710*)DATATBLS_GetDataTables(nArg1))->n1240);
}
