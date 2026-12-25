// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D7A70;
struct Object_1450D7A70
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145098A80(void*, void*, int);   // 0x0000000145098A80

// 0x00000001450D7A70
void* sub_00000001450D7A70(Object_1450D7A70* pArg1, void* pArg2)
{
    sub_0000000145098A80(pArg2, &pArg1->n00, 5);
    return pArg2;
}
