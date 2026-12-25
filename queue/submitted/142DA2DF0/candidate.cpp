// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2DF0;
struct Object_142DA2DF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

float sub_0000000141EAB2B0(void*);   // 0x0000000141EAB2B0
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA2DF0
float sub_0000000142DA2DF0(Object_142DA2DF0* pArg1)
{
    return sub_0000000141EAB2B0(sub_0000000142DE8E90(&pArg1->n08));
}
