// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306CD20;
struct Object_14306CD20
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    float f38;                              // 0x38
};

extern char g_0000000147C774A8[];   // 0x0000000147C774A8
void* sub_000000014306DC30(void*, void*);   // 0x000000014306DC30
// iblis: differs its result is used here

// 0x000000014306CD20
void* sub_000000014306CD20(Object_14306CD20* pArg1, void* pArg2, float* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C774A8;
    pArg1->f38 = *pArg3;
    return pArg1;
}
