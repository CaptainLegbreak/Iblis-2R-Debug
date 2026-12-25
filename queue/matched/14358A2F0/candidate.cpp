// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358A2F0;
struct Object_14358A2F0_1;
struct Object_14358A2F0_2;
struct Object_14358A2F0_3;
struct Object_14358A2F0_4;
struct Object_14358A2F0_4
{
    char _unk0x00[0x18];
};
struct Object_14358A2F0_3
{
    void* _unk0x00[1];
    unsigned int* p08;                      // 0x08
    void* _unk0x10[1];
};
struct Object_14358A2F0_2
{
    char _unk0x00[0x18];
};
struct Object_14358A2F0_1
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    int* p08;                               // 0x08
};
struct Object_14358A2F0
{
    void* p00;                              // 0x00
    Object_14358A2F0_2* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014358AB30(void*, void*, void*);   // 0x000000014358AB30
void* sub_000000014358B470(void*);   // 0x000000014358B470
void* sub_000000014358D970(void*);   // 0x000000014358D970

// 0x000000014358A2F0
bool sub_000000014358A2F0(Object_14358A2F0* pArg1, void* pArg2)
{
    if (!pArg1->p00)
        return false;
    Object_14358A2F0_1 tLocal1;
    sub_000000014358AB30(pArg1, &tLocal1, pArg2);
    if (tLocal1.n00 == -1)
        return false;
    *tLocal1.p08 = pArg1->p10[(unsigned long long)tLocal1.n00];
    --pArg1->n24;
    Object_14358A2F0_2* pLocal2 = &pArg1->p08[(unsigned long long)tLocal1.n00];
    if (tLocal1.n00 == pArg1->n24)
    {
    }
    else
    {
        Object_14358A2F0_2* pLocal3 = &pArg1->p08[(unsigned long long)pArg1->n24];
        Object_14358A2F0_3 tLocal4;
        sub_000000014358AB30(pArg1, &tLocal4, sub_000000014358D970(pLocal3));
        Object_14358A2F0_4* pLocal5 = (Object_14358A2F0_4*)sub_0000000140335550((void*)24, pLocal2);
        *pLocal5 = *(Object_14358A2F0_4*)sub_000000014358B470(pLocal3);
        *tLocal4.p08 = tLocal1.n00;
        pArg1->p10[(unsigned long long)tLocal1.n00] = pArg1->p10[(unsigned long long)pArg1->n24];
    }
    return true;
}
