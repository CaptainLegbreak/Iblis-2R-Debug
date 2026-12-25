// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA49C0;
struct Object_142AA49C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void sub_0000000142A92820(void*, int);   // 0x0000000142A92820

// 0x0000000142AA49C0
void sub_0000000142AA49C0(Object_142AA49C0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000142A92820(pLocal1, pArg1->n08);
}
