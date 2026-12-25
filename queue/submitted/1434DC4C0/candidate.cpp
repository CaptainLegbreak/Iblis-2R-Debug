// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1434DC4C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1434DC4C0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00

// 0x00000001434DC4C0
bool sub_00000001434DC4C0(Object_1434DC4C0* pArg1, Object_1434DC4C0_1* pArg2)
{
    return sub_0000000140FB2D00(&pArg1->n00, &pArg2->n00, (void*)16);
}
