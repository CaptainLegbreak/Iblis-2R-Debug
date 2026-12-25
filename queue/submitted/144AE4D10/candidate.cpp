// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE4D10;
struct Object_144AE4D10_1;
struct Object_144AE4D10_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144AE4D10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000144AE4D10
bool sub_0000000144AE4D10(Object_144AE4D10* pArg1, Object_144AE4D10_1* pArg2)
{
    return pArg1 && pArg2 && !sub_00000001403975D0(&pArg1->n08) && !sub_00000001403975D0(&pArg2->n00);
}
