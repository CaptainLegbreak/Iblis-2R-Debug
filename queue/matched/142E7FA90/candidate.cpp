// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7FA90;
struct Object_142E7FA90_1;
struct Object_142E7FA90_2;
struct Object_142E7FA90_2
{
    char _unk0x00[0x10];
};
struct Object_142E7FA90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_142E7FA90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_142E7FA90_2 t08;                 // 0x08
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000142E7DEF0(void*);   // 0x0000000142E7DEF0

// 0x0000000142E7FA90
void* sub_0000000142E7FA90(Object_142E7FA90* pArg1, Object_142E7FA90_1* pArg2)
{
    pArg1->n00 = *(int*)sub_0000000140352D60(&pArg2->n00);
    pArg1->t08 = *(Object_142E7FA90_2*)sub_0000000142E7DEF0(&pArg2->n08);
    return pArg1;
}
