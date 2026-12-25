// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363D7A0;
struct Object_14363D7A0_1;
struct Object_14363D7A0_2;
struct Object_14365DF40;
struct Object_14363D7A0_2
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_14363D7A0_1
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_14363D7A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14365DF40
{
    char _unk0x00[0x140];
};

void sub_000000014363F5E0(void*, void*, void*, void*, void*);   // 0x000000014363F5E0
bool sub_00000001436409D0(void*, void*, void*);   // 0x00000001436409D0
void* sub_0000000143645140(void*);   // 0x0000000143645140
bool sub_00000001436451A0(void*);   // 0x00000001436451A0
bool sub_00000001436452C0(void*, void*);   // 0x00000001436452C0
void* sub_000000014365DF40(Object_14365DF40*, void*, void*);   // 0x000000014365DF40
void sub_000000014365E000(void*);   // 0x000000014365E000

// 0x000000014363D7A0
int sub_000000014363D7A0(Object_14363D7A0* pArg1, void* pArg2, long long* pArg3, Object_14363D7A0_2* pArg4, Object_14363D7A0_1* pArg5)
{
    Object_14365DF40 tLocal1;
    sub_000000014365DF40(&tLocal1, pArg1->p00, pArg1->p08);
    sub_000000014363F5E0(pArg1, pArg2, &tLocal1, nullptr, nullptr);
    if (!sub_00000001436451A0(&tLocal1))
    {
        int nLocal2 = 2;
        sub_000000014365E000(&tLocal1);
        return nLocal2;
    }
    Object_14363D7A0_1 tLocal3;
    tLocal3 = *(Object_14363D7A0_1*)sub_0000000143645140(&tLocal1);
    unsigned int nLocal4 = 0;
    if (!sub_00000001436409D0(pArg3, &tLocal3, &nLocal4))
    {
        int nLocal5 = 4;
        sub_000000014365E000(&tLocal1);
        return nLocal5;
    }
    pArg4->n00 = tLocal3.n00 + *pArg3;
    pArg4->n08 = nLocal4;
    if (nLocal4 > 0 && !sub_00000001436452C0(&tLocal1, pArg4))
    {
        int nLocal6 = 3;
        sub_000000014365E000(&tLocal1);
        return nLocal6;
    }
    if (pArg5)
        *pArg5 = tLocal3;
    int nLocal7 = 0;
    sub_000000014365E000(&tLocal1);
    return nLocal7;
}
