// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438817E0;
struct Object_1438817E0_1;
struct Object_1438817E0_2;
struct Object_1438817E0_2
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_1438817E0_1
{
    char _unk0x00[0xC];
};
struct Object_1438817E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_1438817E0_1* p18;                // 0x18
};

void sub_0000000143881D40(void*, void*, void*);   // 0x0000000143881D40
void sub_000000014391CAF0(void*, void*, void*);   // 0x000000014391CAF0
void sub_000000014391DC60(void*, void*, void*);   // 0x000000014391DC60
void* sub_000000014391F190(void*, void*, void*, unsigned char);   // 0x000000014391F190

// 0x00000001438817E0
void sub_00000001438817E0(Object_1438817E0* pArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_1438817E0* pLocal1 = pArg1;
    Object_1438817E0_1** pLocal2 = (Object_1438817E0_1**)(&pLocal1->n08);
    Object_1438817E0_1** pLocal3 = (Object_1438817E0_1**)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        Object_1438817E0_1* pLocal5 = &(*pLocal2)[nArg2];
        sub_000000014391DC60(pArg1, pLocal5, *pLocal3);
        sub_000000014391CAF0(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_1438817E0_2 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            sub_0000000143881D40(pArg1, (void*)nArg2, pArg3);
            return;
        }
        Object_1438817E0_1* pLocal7 = *pLocal3;
        *pLocal3 = (Object_1438817E0_1*)sub_000000014391F190(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_000000014391DC60(pArg1, pLocal7, pLocal7);
    }
}
