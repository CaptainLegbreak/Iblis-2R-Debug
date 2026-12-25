// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140573F50;
struct Object_140573F50
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140573F50
int DataTablesGetNumStates(unsigned char nArg1)
{
    return sub_0000000140382210(sub_00000001405780A0(&((Object_140573F50*)DATATBLS_GetDataTables(nArg1))->n290));
}
