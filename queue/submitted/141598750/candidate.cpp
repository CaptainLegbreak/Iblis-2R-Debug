// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141598750;
struct Object_141598750
{
    char _unk0x00[0x3C0];
    unsigned char n3C0;                     // 0x3C0
};

void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0

// 0x0000000141598750
void* sub_0000000141598750(Object_141598750* pArg1, void* pArg2)
{
    return sub_00000001406A35C0(&pArg1->n3C0, sub_00000001406A3090(pArg2));
}
