// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382AE60;
struct Object_14382AE60_1;
struct Object_14382AE60_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_14382AE60
{
    Object_14382AE60_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143B642DC(void*, void*, void*);   // 0x0000000143B642DC

// 0x000000014382AE60
void sub_000000014382AE60(Object_14382AE60* pArg1)
{
    pArg1->p00->n30 = 2;
    sub_0000000143B642DC((void*)-1, pArg1->p08, pArg1->p00);
}
