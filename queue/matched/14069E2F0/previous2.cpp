// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14069E2F0;
struct Object_14069E2F0
{
    char _unk0x00[0x12D8];
    unsigned char n12D8;                    // 0x12D8
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000140512830(void*);   // 0x0000000140512830
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014069E2F0
int DataTablesGetNumPetTypes(unsigned char nArg1)
{
    return sub_0000000140382210(sub_0000000140512830(&((Object_14069E2F0*)DATATBLS_GetDataTables(nArg1))->n12D8));
}
