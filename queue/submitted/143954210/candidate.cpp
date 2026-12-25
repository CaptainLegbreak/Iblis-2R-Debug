// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143954210;
struct Object_143954210
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_000000014385E610(void*, void*);   // 0x000000014385E610

// 0x0000000143954210
void* sub_0000000143954210(Object_143954210* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p00 = sub_000000014385E610(pArg2, pArg3);
    void* pLocal1 = sub_00000001437D56A0(pArg1->p00);
    pArg1->p08 = pLocal1;
    return pArg1;
}
