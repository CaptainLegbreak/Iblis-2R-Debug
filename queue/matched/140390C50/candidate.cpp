// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140390C50;
struct Object_140390C50
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x0000000140390C50
float sub_0000000140390C50(Object_140390C50* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)11);
}
