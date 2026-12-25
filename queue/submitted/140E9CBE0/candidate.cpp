// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9CBE0;
struct Object_140E9CBE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};

void* sub_0000000140696230(void*, short*);   // 0x0000000140696230
void* sub_0000000140696600(void*, void*);   // 0x0000000140696600
void* sub_0000000140E9BDB0(void*, void*, void*, void*);   // 0x0000000140E9BDB0
void* sub_0000000140E9C7E0(void*, void*, void*);   // 0x0000000140E9C7E0
void* sub_0000000140E9C8A0(void*, void*);   // 0x0000000140E9C8A0

// 0x0000000140E9CBE0
void* sub_0000000140E9CBE0(Object_140E9CBE0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p08)
    {
        sub_0000000140E9BDB0(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
        return pArg2;
    }
    unsigned char nLocal1;
    sub_0000000140696600(pArg1, &nLocal1);
    void* pLocal2 = sub_0000000140E9C8A0(pArg1, sub_0000000140696230(&nLocal1, (short*)pArg3));
    void** pLocal3 = (void**)sub_0000000140E9C7E0(pArg1, pLocal2, pArg3);
    void* pLocal4 = *pLocal3;
    if (!pLocal4)
        pLocal2 = &pArg1->p08[pArg1->n00];
    sub_0000000140E9BDB0(pArg2, pLocal4, pLocal2, &pArg1->p08[pArg1->n00]);
    return pArg2;
}
