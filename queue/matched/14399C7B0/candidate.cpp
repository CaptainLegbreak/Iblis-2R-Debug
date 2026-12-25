// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14399C7B0;
struct Object_14399C7B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int* p08;                               // 0x08
};

// 0x000000014399C7B0
void* sub_000000014399C7B0(Object_14399C7B0* pArg1, int nArg2)
{
    return &pArg1->p08[nArg2 * pArg1->n04];
}
