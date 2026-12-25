// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437926C0;
struct Object_1437926C0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

int sub_0000000143791790(void*, void*);   // 0x0000000143791790

// 0x00000001437926C0
void sub_00000001437926C0(Object_1437926C0* pArg1)
{
    int nLocal1 = sub_0000000143791790(pArg1->p00, *pArg1->p08);
}
