// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140947180;
struct Object_140947180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_00000001409455F0(void*);   // 0x00000001409455F0

// 0x0000000140947180
void* sub_0000000140947180(Object_140947180* pArg1)
{
    sub_00000001409455F0(&pArg1->n08);
    sub_00000001409455F0(&pArg1->n28);
    return pArg1;
}
