// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14182C410;
struct Object_14182C410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9FF];
    void* pA00;                             // 0xA00
    int nA08;                               // 0xA08
    int nA0C;                               // 0xA0C
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x000000014182C410
void sub_000000014182C410(Object_14182C410* pArg1)
{
    if ((void*)pArg1->pA00 != (void*)(&pArg1->n00))
    {
        FreeMemory_140727C50(pArg1->pA00);
        pArg1->pA00 = &pArg1->n00;
    }
    pArg1->nA08 = 32;
    pArg1->nA0C = 0;
}
