// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C5C10;
struct Object_1404C5C10
{
    char _unk0x00[0x1710];
    unsigned char n1710;                    // 0x1710
};

void* sub_00000001404CA2D0(void*);   // 0x00000001404CA2D0

// 0x00000001404C5C10
void* sub_00000001404C5C10(Object_1404C5C10* pArg1)
{
    return sub_00000001404CA2D0(&pArg1->n1710);
}
