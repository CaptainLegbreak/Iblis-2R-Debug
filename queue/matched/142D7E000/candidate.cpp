// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D7E000;
struct Object_142D7E000_1;
struct Object_142D7E000_1
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_142D7E000
{
    char _unk0x00[0xC0];
};

void sub_0000000142D82ED0(void*, void*);   // 0x0000000142D82ED0
void* sub_0000000142D8C130(void*, void*);   // 0x0000000142D8C130
float sub_0000000142D8E370(void*);   // 0x0000000142D8E370

// 0x0000000142D7E000
void sub_0000000142D7E000(Object_142D7E000_1* pArg1, void* pArg2)
{
    Object_142D7E000 tLocal1;
    sub_0000000142D82ED0(&pArg1->n108, sub_0000000142D8C130(&tLocal1, pArg2));
    sub_0000000142D8E370(&tLocal1);
}
