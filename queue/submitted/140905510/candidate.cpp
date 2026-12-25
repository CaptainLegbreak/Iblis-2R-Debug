// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140905510;
struct Object_140905510_1;
struct Object_140905510_1
{
    char _unk0x00[0x18];
};
struct Object_140905510
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140905510_1* p08;                // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140901620(void*);   // 0x0000000140901620
void* sub_0000000140902330(void*, int);   // 0x0000000140902330
void sub_0000000140905330(void*, unsigned int, int);   // 0x0000000140905330

// 0x0000000140905510
void sub_0000000140905510(Object_140905510* pArg1, unsigned int nArg2)
{
    if (nArg2 > pArg1->n00)
    {
        sub_0000000140905330(pArg1, nArg2 - pArg1->n00, 1);
        for (unsigned int nLocal1 = pArg1->n00; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)24, &pArg1->p08[(unsigned long long)nLocal1]);
            sub_0000000140901620(pLocal2);
        }
    }
    else if (nArg2 < pArg1->n00)
    {
        for (unsigned int nLocal3 = nArg2; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140905510_1* pLocal4 = &pArg1->p08[(unsigned long long)nLocal3];
            sub_0000000140902330(pLocal4, 0);
        }
    }
    pArg1->n00 = nArg2;
}
