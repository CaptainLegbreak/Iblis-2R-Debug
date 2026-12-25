// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143453060;
struct Object_143453060
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    char _unk0x10[0x28];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x0000000143453060
void* sub_0000000143453060(Object_143453060* pArg1, int* pArg2, void* pArg3)
{
    Object_143453060* pLocal1 = pArg1;
    if (pLocal1->n38 >= pLocal1->n3C)
        return nullptr;
    void* pLocal2 = pLocal1->p08[pLocal1->n38];
    ++pLocal1->n38;
    void* pLocal3 = pLocal2;
    if (pArg2)
        *pArg2 = sub_0000000143403A10(pLocal3);
    return pLocal3;
}
