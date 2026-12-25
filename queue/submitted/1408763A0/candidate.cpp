// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408763A0;
struct Object_1408763A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                                // 0x40
    int n44;                                // 0x44
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CC70();   // 0x000000014295CC70

// 0x00000001408763A0
void sub_00000001408763A0(Object_1408763A0* pArg1)
{
    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&pArg1->n00));
    sub_000000014295CC70();
    int nLocal1 = pArg1->n40 - pArg1->n44;
    if (nLocal1 != 0)
        sub_000000014294E2D0((void*)"%d (%+d)", pArg1->n40, nLocal1);
    else
        sub_000000014294E2D0((void*)"%d", pArg1->n40);
    sub_000000014295CC70();
}
