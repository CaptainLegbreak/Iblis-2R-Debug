// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140548860;
struct Object_140548860
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001405486F0(void*);   // 0x00000001405486F0

// 0x0000000140548860
void* sub_0000000140548860(Object_140548860* pArg1)
{
    sub_00000001405486F0(&pArg1->n28);
    return pArg1;
}
