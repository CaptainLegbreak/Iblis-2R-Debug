// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140558850;
struct Object_140558850_1;
struct Object_140558850_2;
struct Object_140558850_2
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_140558850_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140558850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014055DD70(void*, void*);   // 0x000000014055DD70
void* sub_0000000140560FC0(void*);   // 0x0000000140560FC0

// 0x0000000140558850
bool sub_0000000140558850(Object_140558850* pArg1, Object_140558850_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    long long nLocal2 = pArg2 - (Object_140558850_1*)sub_0000000140560FC0(pArg1->p08);
    void* pLocal3;
    long long nLocal4;
    return *(unsigned short*)sub_000000014055DD70(pLocal1, (void*)nLocal2) != pArg2->n00 || ((Object_140558850_2*)(pLocal3 = pArg1->p00, (nLocal4 = pArg2 - (Object_140558850_1*)sub_0000000140560FC0(pArg1->p08), sub_000000014055DD70(pLocal3, (void*)nLocal4))))->n02 != pArg2->n02;
}
