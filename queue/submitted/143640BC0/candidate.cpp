// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143640BC0;
struct Object_143640BC0_1;
struct Object_14365E4C0;
struct Object_14365E4E0;
struct Object_143640BC0_1
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_143640BC0
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_14365E4E0
{
    void sub_000000014365E4E0(unsigned int, void**, void**);   // 0x000000014365E4E0
};

void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_0000000143645140(void*);   // 0x0000000143645140
int sub_000000014365E4C0(Object_14365E4C0*);   // 0x000000014365E4C0

// 0x0000000143640BC0
void sub_0000000143640BC0(Object_143640BC0* pArg1, Object_14365E4C0* pArg2, Object_143640BC0* pArg3, unsigned int nArg4, unsigned int* pArg5)
{
    unsigned int nLocal1 = sub_000000014365E4C0(pArg2);
    if (nLocal1 == 0)
    {
        if (nArg4 >= 1)
            pArg3[0] = *pArg1;
        *pArg5 = 1;
        return;
    }
    Object_143640BC0_1* pLocal2 = (Object_143640BC0_1*)sub_0000000143645140(pArg2);
    unsigned long long nLocal3 = (unsigned long long)pLocal2->n08 + pLocal2->n00;
    *pArg5 = 0;
    for (unsigned int nLocal4 = 0; nLocal4 <= nLocal1; ++nLocal4)
    {
        unsigned long long nLocal5 = 0;
        unsigned long long nLocal6 = 0;
        unsigned long long nLocal7 = 0;
        unsigned long long nLocal8 = 0;
        if (nLocal4 == 0)
        {
            ((Object_14365E4E0*)pArg2)->sub_000000014365E4E0(nLocal4, (void**)(&nLocal5), (void**)(&nLocal6));
            if (nLocal5 == 0)
                continue;
            nLocal8 = nLocal5;
        }
        else if (nLocal4 == nLocal1)
        {
            ((Object_14365E4E0*)pArg2)->sub_000000014365E4E0(nLocal1 - 1, (void**)(&nLocal5), (void**)(&nLocal6));
            if (nLocal6 == nLocal3)
                continue;
            nLocal7 = nLocal6;
            nLocal8 = nLocal3;
        }
        else
        {
            ((Object_14365E4E0*)pArg2)->sub_000000014365E4E0(nLocal4 - 1, (void**)(&nLocal5), (void**)(&nLocal6));
            nLocal7 = nLocal6;
            ((Object_14365E4E0*)pArg2)->sub_000000014365E4E0(nLocal4, (void**)(&nLocal5), (void**)(&nLocal6));
            nLocal8 = nLocal5;
        }
        if (nLocal7 < (unsigned long long)pArg1->n08 + pArg1->n00 && nLocal8 > pArg1->n00)
        {
            if (*pArg5 < nArg4)
            {
                Object_143640BC0* pLocal9 = &pArg3[(unsigned long long)*pArg5];
                pLocal9->n00 = *(unsigned long long*)sub_0000000140343FA0(&pArg1->n00, &nLocal7);
                long long nLocal10 = (unsigned long long)pArg1->n08 + pArg1->n00;
                pLocal9->n08 = (unsigned int)(*(long long*)sub_0000000140352640(&nLocal10, &nLocal8) - pLocal9->n00);
            }
            ++*pArg5;
        }
    }
}
