// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418C3B10;
struct Object_1418C3B10
{
    void** p00;                             // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418C3B10
void sub_00000001418C3B10(Object_1418C3B10* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        FreeMemory_140727C50(pArg1->p00[nLocal1]);
    }
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
}
