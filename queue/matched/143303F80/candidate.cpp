// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143303F80;
struct Object_143303F80_1;
struct Object_143303F80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_143303F80
{
    char _unk0x00[0x1800];
    Object_143303F80_1* p1800;              // 0x1800
    Object_143303F80_1* p1808;              // 0x1808
    unsigned int n1810;                     // 0x1810
    unsigned int n1814;                     // 0x1814
};

bool sub_0000000143300320(void*, void*);   // 0x0000000143300320
void* sub_000000014331C140(void*, void*, void*);   // 0x000000014331C140

// 0x0000000143303F80
void sub_0000000143303F80(Object_143303F80* pArg1, void* pArg2)
{
    for (long long nLocal1 = pArg1->n1810; (unsigned long long)nLocal1 > 0; --nLocal1)
    {
        Object_143303F80_1* pLocal2 = &pArg1->p1800[nLocal1 - 1];
        if (sub_0000000143300320(&pLocal2->n00, pArg2))
        {
            Object_143303F80_1* pLocal3 = (Object_143303F80_1*)sub_000000014331C140(pArg1->p1808, &pArg1->p1808[(unsigned long long)pArg1->n1814], &pLocal2->n10);
            if (pLocal3 != &pArg1->p1808[(unsigned long long)pArg1->n1814])
                *pLocal3 = *pLocal2;
            else
            {
                pArg1->p1808[(unsigned long long)pArg1->n1814] = *pLocal2;
                ++pArg1->n1814;
            }
            *pLocal2 = pArg1->p1800[(unsigned long long)(pArg1->n1810 - 1)];
            --pArg1->n1810;
        }
    }
}
