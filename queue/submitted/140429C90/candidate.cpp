// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140429C90;
struct Object_140429C90_1;
struct Object_140429C90_1
{
    Object_140429C90_1* p00;                // 0x00
};
struct Object_140429C90
{
    unsigned long long n00;                 // 0x00
    Object_140429C90_1** p08;               // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140423A20(void*, void*);   // 0x0000000140423A20
void* sub_0000000140427FC0(void*, int);   // 0x0000000140427FC0
void* sub_0000000140428860(void*, void*);   // 0x0000000140428860
void sub_000000014042A0C0(void*, void*);   // 0x000000014042A0C0

// 0x0000000140429C90
void sub_0000000140429C90(Object_140429C90* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140423A20(&nLocal2, sub_0000000140428860(pArg1, &nLocal1));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140429C90_1* pLocal4 = pArg1->p08[nLocal3];
            while (pLocal4)
            {
                Object_140429C90_1* pLocal5 = pLocal4->p00;
                sub_0000000140427FC0(pLocal4, 0);
                sub_000000014042A0C0(&nLocal2, pLocal4);
                pLocal4 = pLocal5;
            }
            pArg1->p08[nLocal3] = nullptr;
        }
    }
    pArg1->p10 = nullptr;
}
