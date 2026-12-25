// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A26650;
struct Object_142A26650
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014376E400(void*);   // 0x000000014376E400
void* sub_000000014376EA60(void*, void*);   // 0x000000014376EA60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A26650
void* sub_0000000142A26650(Object_142A26650* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    while (pArg2 != pArg3)
    {
        void* pLocal2 = sub_000000014376E400(pArg2);
        sub_000000014376EA60(&pArg1->n00, pArg2);
        pArg2 = pLocal2;
        ++nLocal1;
    }
    return (void*)nLocal1;
}
