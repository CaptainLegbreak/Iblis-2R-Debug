// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A05000;
struct Object_140A05000
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x48];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140A04F50(void*);   // 0x0000000140A04F50

// 0x0000000140A05000
void* sub_0000000140A05000(Object_140A05000* pArg1)
{
    pArg1->n2C = -1;
    sub_0000000140A04F50(&pArg1->n78);
    return pArg1;
}
