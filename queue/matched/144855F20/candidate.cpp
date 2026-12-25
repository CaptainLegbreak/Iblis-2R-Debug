// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144855F20;
struct Object_144855F20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143C96FD0(void*);   // 0x0000000143C96FD0
void sub_000000014483E930(void*, int, void*, void*);   // 0x000000014483E930

// 0x0000000144855F20
void sub_0000000144855F20(Object_144855F20* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000143C96FD0(&pArg1->n08);
    sub_000000014483E930(pLocal1, nArg2, pArg3, pLocal2);
}
