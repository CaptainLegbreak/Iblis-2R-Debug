// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1460];
    unsigned char n1460;                    // 0x1460
};

void* sub_000000014039A150(void*);   // 0x000000014039A150
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409AF230
void* sub_00000001409AF230(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return sub_000000014039A150(&pLocal1->n1460);
}
