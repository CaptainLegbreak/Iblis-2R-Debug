// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410907C0;
struct Object_1410907C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

int sub_000000014109B980(void*);   // 0x000000014109B980

// 0x00000001410907C0
void* sub_00000001410907C0(Object_1410907C0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = sub_000000014109B980(pArg2);
    return pArg1;
}
