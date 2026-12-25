// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2B790;
struct Object_144B2B790
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000144B2B6B0(void*);   // 0x0000000144B2B6B0
void* sub_0000000144B2B7D0(void*, int);   // 0x0000000144B2B7D0

// 0x0000000144B2B790
void* sub_0000000144B2B790(Object_144B2B790* pArg1)
{
    sub_0000000144B2B7D0(pArg1, 0);
    sub_0000000144B2B6B0(&pArg1->n60);
    return pArg1;
}
