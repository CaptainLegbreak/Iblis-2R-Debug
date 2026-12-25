// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365BF70;
struct Object_14365BF70_1;
struct Object_14365BF70_2;
struct Object_14365BF70_3;
struct Object_14365BF70_3
{
    void* _unk0x00[1];
    unsigned int* p08;                      // 0x08
};
struct Object_14365BF70_2
{
    char _unk0x00[0x18];
};
struct Object_14365BF70_1
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    int* p08;                               // 0x08
};
struct Object_14365BF70
{
    void* p00;                              // 0x00
    Object_14365BF70_2* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143637860(void*, int);   // 0x0000000143637860
void* sub_000000014365C330(void*, void*, void*);   // 0x000000014365C330
void* sub_000000014365C480(void*);   // 0x000000014365C480
void* sub_000000014365C560(void*, void*);   // 0x000000014365C560
void* sub_000000014365C940(void*);   // 0x000000014365C940

// 0x000000014365BF70
bool sub_000000014365BF70(Object_14365BF70* pArg1, void* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_14365BF70_1 tLocal1;
    sub_000000014365C330(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_14365BF70_2* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
        sub_0000000143637860(pLocal2, 0);
    else
    {
        Object_14365BF70_2* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_14365BF70_3 tLocal4;
        sub_000000014365C330(pArg1, &tLocal4, sub_000000014365C940(pLocal3));
        sub_0000000143637860(pLocal2, 0);
        void* pLocal5 = sub_0000000140335550((void*)24, pLocal2);
        void* pLocal6 = sub_000000014365C480(pLocal3);
        sub_000000014365C560(pLocal5, pLocal6);
        sub_0000000143637860(pLocal3, 0);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
