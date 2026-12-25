// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383D810;
struct Object_14383D810
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000143858D10(void*);   // 0x0000000143858D10
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014383D810
void* sub_000000014383D810(Object_14383D810* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 0;
    if (nArg3)
    {
        sub_0000000143858D10(pArg1->p00);
        pArg1->n08 = 1;
    }
    return pArg1;
}
