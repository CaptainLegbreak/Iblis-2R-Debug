// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143569470;
struct Object_143569470_1;
struct Object_143569470_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143569470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
};

bool sub_0000000143542D70(void*, void*);   // 0x0000000143542D70
void* sub_000000014356B090(void*);   // 0x000000014356B090
void* sub_000000014356B0B0(void*);   // 0x000000014356B0B0

// 0x0000000143569470
void* sub_0000000143569470(Object_143569470_1* pArg1, void* pArg2)
{
    Object_143569470* pLocal1 = (Object_143569470*)sub_000000014356B090(&pArg1->n28);
    Object_143569470* pLocal2 = (Object_143569470*)sub_000000014356B0B0(&pArg1->n28);
    while (pLocal1 != pLocal2)
    {
        Object_143569470* pLocal3 = pLocal1;
        pLocal3 = &pLocal3[(pLocal2 - pLocal1) / 2];
        if (sub_0000000143542D70(&pLocal3->n00, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return (void*)pLocal1 == (void*)sub_000000014356B0B0(&pArg1->n28) ? nullptr : pLocal1;
}
