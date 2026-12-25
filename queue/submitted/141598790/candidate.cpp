// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141598790;
struct Object_141598790
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0

// 0x0000000141598790
void* sub_0000000141598790(Object_141598790* pArg1, void* pArg2)
{
    return sub_00000001406A35C0(&pArg1->n180, sub_00000001406A3090(pArg2));
}
