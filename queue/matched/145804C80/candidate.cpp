// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145804C80;
struct Object_145804C80_1;
struct Object_145804C80_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145804C80
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000144AEC490(void*, void*);   // 0x0000000144AEC490

// 0x0000000145804C80
bool sub_0000000145804C80(Object_145804C80* pArg1, Object_145804C80_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n00, &pArg2->n00) && sub_0000000144AEC490(pArg1, pArg2);
}
