// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CFE360;
struct Object_142CFE360_1;
struct Object_142CFE360_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142CFE360
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141455E90(void*, void*);   // 0x0000000141455E90
void sub_0000000142CFE350(void*, void*);   // 0x0000000142CFE350

// 0x0000000142CFE360
void sub_0000000142CFE360(Object_142CFE360* pArg1, Object_142CFE360_1* pArg2)
{
    sub_0000000141455E90(&pArg1->n00, &pArg2->n00);
    sub_0000000142CFE350(pArg1, pArg2);
}
