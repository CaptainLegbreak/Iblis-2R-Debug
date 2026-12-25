// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580AAD0;
struct Object_14580AAD0_1;
struct Object_14580AAD0_1
{
    void** p00;                             // 0x00
    Object_14580AAD0_1* p08;                // 0x08
    Object_14580AAD0_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_14580AAD0
{
    void** p00;                             // 0x00
    Object_14580AAD0* p08;                  // 0x08
    Object_14580AAD0* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000140571100(void*, void*);   // 0x0000000140571100
void sub_000000014580A760(void*, void*);   // 0x000000014580A760
void sub_000000014580A770(void*, void*);   // 0x000000014580A770

// 0x000000014580AAD0
void sub_000000014580AAD0(Object_14580AAD0* pArg1, Object_14580AAD0_1* pArg2)
{
    sub_0000000140571100(&pArg1->p00, &pArg2->p00);
    sub_00000001403390D0(&pArg1->p20, &pArg2->p20);
    sub_000000014580A770(pArg1, pArg2);
    sub_000000014580A760(pArg1, pArg2);
    if (!pArg1->p20)
    {
        Object_14580AAD0* pLocal1 = pArg1;
        pArg1->p10 = pLocal1;
        pArg1->p08 = pLocal1;
    }
    else
        *pArg1->p00 = &pArg1->p00;
    if (!pArg2->p20)
    {
        Object_14580AAD0_1* pLocal2 = pArg2;
        pArg2->p10 = pLocal2;
        pArg2->p08 = pLocal2;
        return;
    }
    *pArg2->p00 = &pArg2->p00;
}
