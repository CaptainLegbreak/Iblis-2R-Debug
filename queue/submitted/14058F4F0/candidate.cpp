// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058F4F0;
struct Object_14058F4F0_1;
struct Object_14058F4F0_2;
struct Object_14058F4F0_2
{
    Object_14058F4F0_2* p00;                // 0x00
    Object_14058F4F0_2* p08;                // 0x08
    Object_14058F4F0_2* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_14058F4F0_1
{
    Object_14058F4F0_2* p00;                // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    Object_14058F4F0_2* p10;                // 0x10
};
struct Object_14058F4F0
{
    char _unk0x00[0x8];
    Object_14058F4F0_2* p08;                // 0x08
};

bool sub_000000014058EBC0(void*, void*, void*);   // 0x000000014058EBC0
void* sub_000000014058F7E0(void*);   // 0x000000014058F7E0
void* sub_0000000140591BE0(void*);   // 0x0000000140591BE0
void* sub_0000000140591C70(void*);   // 0x0000000140591C70

// 0x000000014058F4F0
void* sub_000000014058F4F0(void* pArg1, Object_14058F4F0_1* pArg2, void* pArg3)
{
    Object_14058F4F0* pLocal1 = (Object_14058F4F0*)sub_0000000140591BE0(pArg1);
    Object_14058F4F0_1 tLocal2;
    tLocal2.p00 = pLocal1->p08->p08;
    tLocal2.n08 = 0;
    tLocal2.p10 = pLocal1->p08;
    Object_14058F4F0_2* pLocal3 = tLocal2.p00;
    while (!pLocal3->c19)
    {
        tLocal2.p00 = pLocal3;
        void* pLocal4 = sub_000000014058F7E0(&pLocal3->n1C);
        void* pLocal5 = sub_0000000140591C70(pArg1);
        if (sub_000000014058EBC0(pLocal5, pLocal4, pArg3))
        {
            tLocal2.n08 = 0;
            pLocal3 = pLocal3->p10;
        }
        else
        {
            tLocal2.n08 = 1;
            tLocal2.p10 = pLocal3;
            pLocal3 = pLocal3->p00;
        }
    }
    *pArg2 = tLocal2;
    return pArg2;
}
