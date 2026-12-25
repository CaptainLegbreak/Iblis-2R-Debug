// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058E340;
struct Object_14058E340
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001405908F0(void*);   // 0x00000001405908F0
void* sub_00000001405909A0(void*);   // 0x00000001405909A0

// 0x000000014058E340
void* sub_000000014058E340(Object_14058E340* pArg1, unsigned char nArg2)
{
    sub_00000001405909A0(pArg1);
    sub_00000001405908F0(&pArg1->n00);
    return pArg1;
}
