// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6AC70;
struct Object_143C6AC70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000143C6AC70
void* sub_0000000143C6AC70(Object_143C6AC70* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    pArg1->n50 = 3;
    pArg1->p58 = nullptr;
    return pArg1;
}
