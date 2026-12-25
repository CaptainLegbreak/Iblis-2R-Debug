// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0A6C0;
struct Object_140A0A6C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0

// 0x0000000140A0A6C0
int sub_0000000140A0A6C0(void* pArg1, int* pArg2)
{
    Object_140A0A6C0* pLocal1 = (Object_140A0A6C0*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
    {
        if (pArg2)
            *pArg2 = 0;
        return 0;
    }
    if (pArg2)
    {
        if (pLocal1->n2C != 0)
            *pArg2 = (int)pLocal1->f08 / pLocal1->n2C;
        else
            *pArg2 = 0;
    }
    return pLocal1->n04;
}
