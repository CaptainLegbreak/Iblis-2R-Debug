// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058EEE0;
struct Object_14058EEE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

void sub_000000014058F6D0(void*, void*);   // 0x000000014058F6D0
void* sub_0000000140590320(void*, void*);   // 0x0000000140590320

// 0x000000014058EEE0
void sub_000000014058EEE0(void* pArg1, void* pArg2, Object_14058EEE0* pArg3)
{
    while (!pArg3->c19)
    {
        sub_000000014058EEE0(pArg1, pArg2, (Object_14058EEE0*)pArg3->p10);
        sub_000000014058F6D0(pArg2, sub_0000000140590320(&pArg3, &pArg3->n00));
    }
}
