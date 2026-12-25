// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0A90;
struct Object_1412D0A90_1;
struct Object_1412D0A90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};
struct Object_1412D0A90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};

void* String_14068CC20(void*, void*);   // 0x00000001406E51D0
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_00000001412D04A0(void*, void*);   // 0x00000001412D04A0

// 0x00000001412D0A90
void* sub_00000001412D0A90(Object_1412D0A90* pArg1, Object_1412D0A90_1* pArg2)
{
    sub_00000001412D04A0(&pArg1->n00, &pArg2->n00);
    MoveFrom(&pArg1->n18, &pArg2->n18);
    String_14068CC20(&pArg1->nD0, &pArg2->nD0);
    sub_00000001412CFCB0(&pArg1->n118, &pArg2->n118);
    return pArg1;
}
