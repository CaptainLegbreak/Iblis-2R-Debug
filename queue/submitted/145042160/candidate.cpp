// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145042160;
struct Object_145042160_1;
struct Object_145042160_1
{
    void* _unk0x00[2];
};
struct Object_145042160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_00000001450D3FE0(void*, void*);   // 0x00000001450D3FE0
void* sub_00000001450D47B0(void*, void*);   // 0x00000001450D47B0
void* sub_00000001452F5A90(void*);   // 0x00000001452F5A90

// 0x0000000145042160
void* sub_0000000145042160(Object_145042160* pArg1, void* pArg2)
{
    sub_00000001450D3FE0(&pArg1->n00, pArg2);
    Object_145042160_1 tLocal1;
    sub_00000001450D47B0(&pArg1->n10, sub_00000001452F5A90(&tLocal1));
    return pArg1;
}
