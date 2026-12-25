// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D3D0;
struct Object_14324D3D0_1;
struct Object_14324D3D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14324D3D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void** p10;                             // 0x10
    Object_14324D3D0_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410

// 0x000000014324D3D0
void sub_000000014324D3D0(Object_14324D3D0* pArg1, int nArg2)
{
    if ((void*)pArg1->p18 == (void*)(&pArg1->p10[(unsigned long long)pArg1->n20]))
    {
        sub_0000000143241410((int*)pArg1->p08, 130);
        return;
    }
    pArg1->p18->n00 = nArg2;
    pArg1->p18->n04 = 2;
    ++pArg1->p18;
}
