// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A82970;
struct Object_140A82970
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                    // 0x19B0
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140A8C930(void*);   // 0x0000000140A8C930

// 0x0000000140A82970
int sub_0000000140A82970(unsigned char nArg1)
{
    Object_140A82970* pLocal1 = (Object_140A82970*)DATATBLS_GetDataTables(nArg1);
    return sub_00000001403D26B0(sub_0000000140A8C930(&pLocal1->n19B0));
}
