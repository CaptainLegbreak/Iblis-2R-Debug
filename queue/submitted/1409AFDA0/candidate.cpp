// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AFDA0;
struct Object_1409AFDA0
{
    char _unk0x00[0x2F0];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x18D8];
    unsigned char n18D8;                    // 0x18D8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409CC7A0(void*);   // 0x00000001409CC7A0
void* sub_00000001409D12B0(void*);   // 0x00000001409D12B0

// 0x00000001409AFDA0
void* sub_00000001409AFDA0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return &((Object_1409AFDA0*)sub_00000001409CC7A0(&pLocal1->n18D8))[(long long)sub_00000001409D12B0(&pLocal1->n18D8)];
}
