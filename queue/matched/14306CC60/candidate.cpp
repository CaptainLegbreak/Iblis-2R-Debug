// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306CC60;
struct Object_14306CC60
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};

extern char g_0000000147C77498[];   // 0x0000000147C77498
void* sub_000000014306DC30(void*, void*);   // 0x000000014306DC30
// iblis: differs its result is used here

// 0x000000014306CC60
void* sub_000000014306CC60(Object_14306CC60* pArg1, void* pArg2, int* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C77498;
    pArg1->n38 = *pArg3;
    return pArg1;
}
