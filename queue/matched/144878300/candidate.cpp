// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144878300;
struct Object_144878300_1;
struct Object_144878300_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_144878300
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

void* sub_0000000144878D20(void*, void*);   // 0x0000000144878D20

// 0x0000000144878300
void* sub_0000000144878300(Object_144878300* pArg1, Object_144878300_1* pArg2)
{
    sub_0000000144878D20(pArg1, pArg2);
    pArg1->n60 = pArg2->n60;
    return pArg1;
}
