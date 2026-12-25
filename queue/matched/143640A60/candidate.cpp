// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143640A60;
struct Object_143640A60_1;
struct Object_14365E4C0;
struct Object_14365E4E0;
struct Object_143640A60_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143640A60
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_14365E4E0
{
    void sub_000000014365E4E0(unsigned int, void**, void**);   // 0x000000014365E4E0
};

void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
int sub_000000014365E4C0(Object_14365E4C0*);   // 0x000000014365E4C0

// 0x0000000143640A60
void sub_0000000143640A60(Object_143640A60* pArg1, Object_14365E4C0* pArg2, Object_143640A60_1* pArg3, int nArg4, unsigned int* pArg5)
{
    *pArg5 = 0;
    for (unsigned int nLocal1 = 0; nLocal1 < sub_000000014365E4C0(pArg2); ++nLocal1)
    {
        unsigned long long nLocal2 = 0;
        unsigned long long nLocal3 = 0;
        ((Object_14365E4E0*)pArg2)->sub_000000014365E4E0(nLocal1, (void**)(&nLocal2), (void**)(&nLocal3));
        if (nLocal2 < (unsigned long long)pArg1->n08 + pArg1->n00 && nLocal3 > pArg1->n00)
        {
            if (*pArg5 < nArg4)
            {
                Object_143640A60_1* pLocal4 = &pArg3[(unsigned long long)*pArg5];
                pLocal4->n00 = *(long long*)sub_0000000140343FA0(&pArg1->n00, &nLocal2);
                long long nLocal5 = (unsigned long long)pArg1->n08 + pArg1->n00;
                pLocal4->n08 = (int)(*(long long*)sub_0000000140352640(&nLocal5, &nLocal3) - pLocal4->n00);
            }
            ++*pArg5;
        }
    }
}
