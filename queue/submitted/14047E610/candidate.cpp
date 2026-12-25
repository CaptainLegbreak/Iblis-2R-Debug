// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047E610;
struct Object_14047E610_1;
struct Object_14047E610_2;
struct Object_14047E610_3;
struct Object_14047E740_Arg3;
struct Object_14047E740_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14047E610_3
{
    void* _unk0x00[4];
};
struct Object_14047E610_2
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};
struct Object_14047E610_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14047E610
{
    void* p00;                              // 0x00
    void* _unk0x08[2];
};

void* sub_0000000140475C70(void*, void*, void*, void*);   // 0x0000000140475C70
void* sub_000000014047E740(void*, void*, Object_14047E740_Arg3);   // 0x000000014047E740

// 0x000000014047E610
void* sub_000000014047E610(Object_14047E610_2* pArg1, Object_14047E610* pArg2, Object_14047E610_1* pArg3, void** pArg4)
{
    Object_14047E610 tLocal1;
    sub_0000000140475C70(&tLocal1, pArg3->p00, pArg3->p08, &pArg1->p08[pArg1->n00]);
    while (tLocal1.p00 != *pArg4)
    {
        Object_14047E610 tLocal2;
        tLocal2 = tLocal1;
        Object_14047E610_3 tLocal3;
        tLocal1 = *(Object_14047E610*)sub_000000014047E740(pArg1, &tLocal3, *(Object_14047E740_Arg3*)(&tLocal2));
    }
    *pArg2 = tLocal1;
    return pArg2;
}
