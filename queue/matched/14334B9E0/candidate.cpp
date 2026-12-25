// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334B9E0;
struct Object_14334B9E0
{
    char _unk0x00[0x2018];
    void* p2018;                            // 0x2018
    int n2020;                              // 0x2020
    int n2024;                              // 0x2024
};

int sub_00000001432EAC30(void*, void*);   // 0x00000001432EAC30
int sub_00000001432EAC60(void*, void*);   // 0x00000001432EAC60

// 0x000000014334B9E0
void sub_000000014334B9E0(Object_14334B9E0* pArg1)
{
    pArg1->n2020 = 0;
    pArg1->n2024 = 0;
    int nLocal1;
    if (sub_00000001432EAC30(&nLocal1, pArg1->p2018))
        pArg1->n2020 = nLocal1;
    if (sub_00000001432EAC60(&nLocal1, pArg1->p2018))
        pArg1->n2024 = nLocal1 - pArg1->n2020 + 1;
}
