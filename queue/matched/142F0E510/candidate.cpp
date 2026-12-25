// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0E510;
struct Object_142F0E510
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x24F];
    unsigned char n250;                     // 0x250
};

void* sub_0000000142C93290(void*);   // 0x0000000142C93290
void* sub_0000000142F0E2B0(void*);   // 0x0000000142F0E2B0

// 0x0000000142F0E510
void* sub_0000000142F0E510(Object_142F0E510* pArg1)
{
    sub_0000000142C93290(&pArg1->n00);
    sub_0000000142F0E2B0(&pArg1->n250);
    return pArg1;
}
