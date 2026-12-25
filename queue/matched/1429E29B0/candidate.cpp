// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E29B0;
struct Object_1429E29B0_1;
struct Object_1429E29B0_2;
struct Object_1429E29B0_2
{
    Object_1429E29B0_2* p00;                // 0x00
    unsigned char an08[1];                  // 0x08
};
struct Object_1429E29B0_1
{
    Object_1429E29B0_1* p00;                // 0x00
};
struct Object_1429E29B0
{
    Object_1429E29B0_2* p00;                // 0x00
    Object_1429E29B0_1* p08;                // 0x08
    int n10;                                // 0x10
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0

// 0x00000001429E29B0
void* sub_00000001429E29B0(Object_1429E29B0* pArg1, long long nArg2, void* pArg3)
{
    if (pArg1->p08)
    {
        Object_1429E29B0_1* pLocal1 = pArg1->p08;
        pArg1->p08 = pLocal1->p00;
        return pLocal1;
    }
    else
    {
        if (pArg1->n10 == 0)
        {
            int nLocal2 = (unsigned long long)nArg2 < 32 ? 0x7D0 : (unsigned long long)nArg2 < 128 ? 800 : 100;
            Object_1429E29B0_2* pLocal3 = (Object_1429E29B0_2*)sub_000000014299C2E0((void*)(nArg2 * (long long)nLocal2 + 8));
            if (!pLocal3)
                return nullptr;
            pLocal3->p00 = pArg1->p00;
            pArg1->p00 = pLocal3;
            pArg1->n10 = nLocal2;
        }
        --pArg1->n10;
        return &pArg1->p00->an08[nArg2 * (long long)pArg1->n10];
    }
}
