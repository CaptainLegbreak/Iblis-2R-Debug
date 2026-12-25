// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121E500;
struct Object_14121E500_1;
struct Object_14121E500_1
{
    char _unk0x00;
};
struct Object_14121E500
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141383600(void*);   // 0x0000000141383600

// 0x000000014121E500
void sub_000000014121E500(Object_14121E500* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    Object_14121E500_1 tLocal1 = {};
    pArg1->p00 = sub_0000000141383600(&tLocal1);
}
