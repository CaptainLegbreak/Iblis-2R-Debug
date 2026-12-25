// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC30E0;
struct Object_144AC30E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000144AC30E0
void* sub_0000000144AC30E0(Object_144AC30E0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    return pArg1;
}
