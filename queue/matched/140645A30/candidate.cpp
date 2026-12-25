// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140645A30;
struct Object_140645A30_1;
struct Object_140645A30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140645A30
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000140645A30
bool sub_0000000140645A30(Object_140645A30* pArg1, Object_140645A30_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n00, &pArg2->n00);
}
