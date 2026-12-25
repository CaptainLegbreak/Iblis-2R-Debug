// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14484DFA0;
struct Object_14484DFA0_1;
struct Object_14484DFA0_2;
struct Object_14484DFA0_2
{
    void* _unk0x00[3];
};
struct Object_14484DFA0_1
{
    void* _unk0x00[3];
};
struct Object_14484DFA0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001448437B0(void*, void*);   // 0x00000001448437B0
void* sub_00000001448438F0(void*, void*, void*);   // 0x00000001448438F0
void* sub_0000000144845380(void*, void*, void*);   // 0x0000000144845380
void* sub_000000014484D2D0(void*);   // 0x000000014484D2D0
void* sub_000000014484D900(void*);   // 0x000000014484D900
void* sub_0000000144852660(void*, void*, void*, void*);   // 0x0000000144852660
void* sub_00000001448581A0(void*, void*);   // 0x00000001448581A0
void* sub_000000014485CCA0(void*, void*);   // 0x000000014485CCA0
bool sub_000000014485CDC0(void*);   // 0x000000014485CDC0
void* sub_000000014485D550(void*, void*, void*);   // 0x000000014485D550
void* sub_000000014485D730(void*, void*);   // 0x000000014485D730
void* sub_000000014485D8D0(void*, void*);   // 0x000000014485D8D0
void sub_000000014485DA10(void*);   // 0x000000014485DA10
void* sub_000000014485DD70(void*, void*);   // 0x000000014485DD70

// 0x000000014484DFA0
void* sub_000000014484DFA0(Object_14484DFA0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014485D8D0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001448437B0(&nLocal3, sub_000000014485CCA0(pArg1, &nLocal2));
    sub_000000014485DA10(pArg1);
    void* pLocal4 = sub_000000014485D730(pArg1, sub_00000001448581A0(&nLocal1, sub_000000014484D900(pArg3)));
    void** pLocal5 = (void**)sub_000000014485D550(pArg1, pLocal4, sub_000000014484D900(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_14484DFA0_1 tLocal8;
        sub_0000000144845380(pArg2, sub_0000000144852660(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014485DD70(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)104, pLocal9);
    void* pLocal11 = sub_000000014484D2D0(pArg3);
    sub_00000001448438F0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014485CDC0(pArg1))
        pLocal4 = sub_000000014485D730(pArg1, sub_00000001448581A0(&nLocal1, sub_000000014484D900(pArg3)));
    unsigned char nLocal12 = 1;
    Object_14484DFA0_2 tLocal13;
    sub_0000000144845380(pArg2, sub_0000000144852660(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
