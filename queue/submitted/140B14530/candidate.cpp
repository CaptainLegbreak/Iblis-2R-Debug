// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B14530;
struct Object_140B14530
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

void sub_0000000140B162D0(void*, void*);   // 0x0000000140B162D0

// 0x0000000140B14530
void* sub_0000000140B14530(Object_140B14530* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = nullptr;
    sub_0000000140B162D0(&pArg1->p08, &nArg2);
    sub_0000000140B162D0(&pArg1->p08, &nArg3);
    return pArg1;
}
