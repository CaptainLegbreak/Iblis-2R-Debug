// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14196D230;
struct Object_14196D230
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int sub_000000014196AFA0(void*, void*);   // 0x000000014196AFA0

// 0x000000014196D230
void sub_000000014196D230(Object_14196D230* pArg1, void* pArg2)
{
    Object_14196D230* pLocal1 = pArg1;
    sub_000000014196AFA0(pLocal1->p00, pArg2);
    pLocal1->n08 = 1;
}
