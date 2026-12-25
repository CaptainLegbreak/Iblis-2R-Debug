// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354280;
struct Object_140354280
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

int sub_000000014035EDA0(void*, void*);   // 0x000000014035EDA0

// 0x0000000140354280
void* sub_0000000140354280(Object_140354280* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = sub_000000014035EDA0(pArg1, pArg2);
    return pArg1;
}
