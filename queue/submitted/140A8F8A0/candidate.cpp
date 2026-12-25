// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8F8A0;
struct Object_140A8F8A0
{
    char _unk0x00[0x12A8];
    unsigned char n12A8;                    // 0x12A8
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1DB0(void*);   // 0x0000000140AD1DB0

// 0x0000000140A8F8A0
int sub_0000000140A8F8A0(unsigned char nArg1)
{
    Object_140A8F8A0* pLocal1 = (Object_140A8F8A0*)DATATBLS_GetDataTables(nArg1);
    return sub_0000000140382210(sub_0000000140AD1DB0(&pLocal1->n12A8));
}
