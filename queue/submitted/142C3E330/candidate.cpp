// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C3E330;
struct Object_142C3E330_1;
struct Object_142C3E330_1
{
    void* _unk0x00[2];
};
struct Object_142C3E330
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCBC0(void*, void*, int);   // 0x00000001406DCBC0
void* sub_000000014124F1B0(void*, void*, int);   // 0x000000014124F1B0
void* sub_0000000142C401B0(void*);   // 0x0000000142C401B0
void* sub_0000000142C401F0(void*);   // 0x0000000142C401F0
void* sub_0000000142C40430(void*);   // 0x0000000142C40430
void* sub_0000000142C41020(void*, void*, int);   // 0x0000000142C41020
void* sub_0000000142C75C70(void*, void*, void*, void*);   // 0x0000000142C75C70

// 0x0000000142C3E330
void* sub_0000000142C3E330(Object_142C3E330* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000142C41020(&nLocal1, *(void**)sub_0000000142C401F0(&pArg1->n00), nArg3);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014124F1B0(&nLocal3, *(void**)sub_0000000142C401B0(&pArg1->n00), nArg3);
    Object_142C3E330_1 tLocal5;
    void* pLocal6 = sub_00000001406DCBC0(&tLocal5, *(void**)sub_0000000142C40430(&pArg1->n00), nArg3);
    sub_0000000142C75C70(pArg2, pLocal6, pLocal4, pLocal2);
    return pArg2;
}
