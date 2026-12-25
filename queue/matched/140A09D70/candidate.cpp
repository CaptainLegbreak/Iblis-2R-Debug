// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A09D70;
struct Object_140A09D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
    char _unk0x30[0x8];
    int n38;                                // 0x38
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void sub_0000000140A0B440(void*, int, float);   // 0x0000000140A0B440

// 0x0000000140A09D70
int sub_0000000140A09D70(void* pArg1, int nArg2)
{
    Object_140A09D70* pLocal1 = (Object_140A09D70*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n04;
    int nLocal3 = pLocal1->n00;
    sub_0000000140A0B440(pLocal1, nArg2, 1.0f);
    if (pLocal1->n2C != 0)
    {
        int nLocal4 = (int)(pLocal1->f08 / (float)pLocal1->n2C);
        if (sub_000000014041DF40(nLocal4 - pLocal1->n38) > 16)
        {
            pLocal1->n38 = nLocal4;
            return 1;
        }
    }
    return nLocal2 == pLocal1->n04 && nLocal3 == pLocal1->n00 ? 0 : 1;
}
