// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437222F0;
struct Object_1437222F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143724ED0(int);   // 0x0000000143724ED0
int sub_0000000145A5FB3C(int, void*, void*);   // 0x0000000145A5FB3C

// 0x00000001437222F0
void* sub_00000001437222F0(Object_1437222F0* pArg1, int nArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    int nLocal1;
    void* pLocal2 = &nLocal1;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal2, sub_0000000145A5FB3C(nArg2, &pArg1->p00, &pArg1->p08)));
    return pArg1;
}
