// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418C3A80;
struct Object_1418C3A80
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0

// 0x00000001418C3A80
void sub_00000001418C3A80(Object_1418C3A80* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->p10 = nullptr;
    int nLocal1 = 8;
    pArg1->n18 = *(int*)bcMax(&nArg2, &nLocal1);
    int nLocal2 = 1;
    pArg1->n1C = *(int*)bcMax(&nArg3, &nLocal2);
}
