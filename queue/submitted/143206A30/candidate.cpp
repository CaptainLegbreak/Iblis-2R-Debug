// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143206A30;
struct Object_143206A30_1;
struct Object_143206A30_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_143206A30** p40;                 // 0x40
};
struct Object_143206A30
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

int sub_0000000143205800(void*);   // 0x0000000143205800
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143206A30
void* sub_0000000143206A30(Object_143206A30_1* pArg1)
{
    do
    {
    } while (0);
    Object_143206A30** pLocal1 = pArg1->p40;
    if (!pLocal1)
        return nullptr;
    Object_143206A30** pLocal2 = &pLocal1[pArg1->n38];
    for (Object_143206A30** pLocal3 = pLocal1; pLocal3 < pLocal2; ++pLocal3)
    {
        if (!pLocal3[0]->n0C && pLocal3[0]->n0E == 5 && sub_0000000143205800(pLocal3[0]) == 14)
            return pLocal3[0];
    }
    return nullptr;
}
