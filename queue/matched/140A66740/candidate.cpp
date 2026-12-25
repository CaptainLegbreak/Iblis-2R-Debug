// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A66740;
struct Object_140A66740
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0

// 0x0000000140A66740
void sub_0000000140A66740(Object_140A66740* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    int nLocal1 = (unsigned int)(int)pArg2 >> 11;
    int nLocal2 = (unsigned int)*(int*)((char*)&pArg2 + 4) >> 11;
    sub_00000001409D15D0(&nLocal1, &nLocal2);
    pArg1->n08 = nLocal1;
    pArg1->n0C = nLocal2;
}
