// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C7130;
struct Object_1457C7130_1;
struct Object_1457C7130_2;
struct Object_1457C7130_2
{
    char _unk0x00[0x1];
};
struct Object_1457C7130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_1457C7130
{
    int n00;                                // 0x00
    Object_1457C7130_2 t04;                 // 0x04
};

void* sub_0000000140B947F0(void*);   // 0x0000000140B947F0
void* sub_00000001457C6E40(void*);   // 0x00000001457C6E40

// 0x00000001457C7130
void* sub_00000001457C7130(Object_1457C7130* pArg1, Object_1457C7130_1* pArg2)
{
    pArg1->n00 = *(int*)sub_00000001457C6E40(&pArg2->n00);
    pArg1->t04 = *(Object_1457C7130_2*)sub_0000000140B947F0(&pArg2->n04);
    return pArg1;
}
