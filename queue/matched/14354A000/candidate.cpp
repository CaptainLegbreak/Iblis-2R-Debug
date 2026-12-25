// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354A000;
struct Object_14354A000_1;
struct Object_14354A000_2;
struct Object_14354A000_3;
struct Object_14354A000_3
{
    void* _unk0x00[1];
    unsigned int* p08;                      // 0x08
    void* _unk0x10[1];
};
struct Object_14354A000_2
{
    char _unk0x00[0x10];
};
struct Object_14354A000_1
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    int* p08;                               // 0x08
};
struct Object_14354A000
{
    void* p00;                              // 0x00
    Object_14354A000_2* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014352FBB0(void*);   // 0x000000014352FBB0
void* sub_000000014352FF20(void*, void*);   // 0x000000014352FF20
void* sub_0000000143532630(void*, int);   // 0x0000000143532630
void* sub_0000000143532F50(void*);   // 0x0000000143532F50
void* sub_000000014354A1B0(void*, void*, void*);   // 0x000000014354A1B0

// 0x000000014354A000
bool sub_000000014354A000(Object_14354A000* pArg1, void* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_14354A000_1 tLocal1;
    sub_000000014354A1B0(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_14354A000_2* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
        sub_0000000143532630(pLocal2, 0);
    else
    {
        Object_14354A000_2* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_14354A000_3 tLocal4;
        sub_000000014354A1B0(pArg1, &tLocal4, sub_0000000143532F50(pLocal3));
        sub_0000000143532630(pLocal2, 0);
        void* pLocal5 = sub_0000000140335550((void*)16, pLocal2);
        sub_000000014352FF20(pLocal5, sub_000000014352FBB0(pLocal3));
        sub_0000000143532630(pLocal3, 0);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
