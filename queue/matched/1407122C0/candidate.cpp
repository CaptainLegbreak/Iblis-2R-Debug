// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407122C0;
struct Object_1407122C0_1;
struct Object_1407122C0_2;
struct Object_1407122C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1407122C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x20];
    int n28;                                // 0x28
};
struct Object_1407122C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1407122C0_1* p10;                // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};

extern int g_0000000149E8D658;   // 0x0000000149E8D658
extern int g_0000000149E8D65C;   // 0x0000000149E8D65C
extern int g_0000000149E8D660;   // 0x0000000149E8D660
extern int g_0000000149E8D664;   // 0x0000000149E8D664
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0

// 0x00000001407122C0
int sub_00000001407122C0(void* pArg1, Object_1407122C0* pArg2)
{
    if (!pArg2->p10)
        return 0;
    if (pArg2->p10->n28 == g_0000000149E8D660)
        return 0;
    if (g_0000000149E8D664 != 0)
    {
        if (g_0000000149E8D658 < pArg2->p10->n00)
            return 1;
        if (g_0000000149E8D65C < pArg2->p10->n04)
            return 1;
        return 0;
    }
    else
    {
        Object_1407122C0_2 tLocal1;
        sub_000000014090B9F0(pArg1, &tLocal1);
        int nLocal2 = tLocal1.n00 + pArg2->n08 * 5;
        int nLocal3 = tLocal1.n04 + pArg2->n0C * 5;
        int nLocal4 = g_0000000149E8D658 * 5;
        int nLocal5 = g_0000000149E8D65C * 5;
        if (nLocal4 < nLocal2 && nLocal4 > nLocal2 - 60)
        {
            switch (pArg2->n28)
            {
            case 1:
            case 4:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                return 1;
            }
        }
        if (nLocal5 < nLocal3 && nLocal5 > nLocal3 - 60)
        {
            switch (pArg2->n28)
            {
            case 2:
            case 3:
            case 6:
            case 7:
            case 9:
            case 11:
            case 12:
                return 1;
            }
        }
        return 0;
    }
}
