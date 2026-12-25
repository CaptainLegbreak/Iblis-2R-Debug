// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363D960;
struct Object_14363D960_1;
struct Object_14363D960_2;
struct Object_14363D960_3;
struct Object_14365DF40;
struct Object_14363D960_3
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_14363D960_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14363D960_1
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_14363D960
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14365DF40
{
    char _unk0x00[0x140];
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_000000014363F5E0(void*, void*, void*, void*, void*);   // 0x000000014363F5E0
bool sub_00000001436409D0(void*, void*, void*);   // 0x00000001436409D0
void sub_0000000143640A60(void*, void*, void*, int, void*);   // 0x0000000143640A60
void sub_0000000143640BC0(void*, void*, void*, unsigned int, void*);   // 0x0000000143640BC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143645140(void*);   // 0x0000000143645140
bool sub_00000001436451A0(void*);   // 0x00000001436451A0
void* sub_000000014365DF40(Object_14365DF40*, void*, void*);   // 0x000000014365DF40
void sub_000000014365E000(void*);   // 0x000000014365E000

// 0x000000014363D960
int sub_000000014363D960(Object_14363D960* pArg1, void* pArg2, unsigned char nArg3, Object_14363D960_3* pArg4, int nArg5, void* pArg6, long long* pArg7)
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
    Object_14363D960_1 tLocal3;
    tLocal3 = *(Object_14363D960_1*)sub_0000000143645140(&tLocal1);
    int nLocal4 = 0;
    if (!sub_00000001436409D0(pArg7, &tLocal3, &nLocal4))
    {
        int nLocal5 = 4;
        sub_000000014365E000(&tLocal1);
        return nLocal5;
    }
    Object_14363D960_2 tLocal6;
    tLocal6.n00 = tLocal3.n00 + *pArg7;
    tLocal6.n08 = nLocal4;
    if (nArg3)
        sub_0000000143640A60(&tLocal6, &tLocal1, pArg4, nArg5, pArg6);
    else
        sub_0000000143640BC0(&tLocal6, &tLocal1, pArg4, nArg5, pArg6);
    unsigned int nLocal7 = *(unsigned int*)sub_0000000140344000(&nArg5, pArg6);
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        pArg4[(unsigned long long)nLocal8].n00 -= tLocal3.n00;
    }
    int nLocal9 = 0;
    sub_000000014365E000(&tLocal1);
    return nLocal9;
}
