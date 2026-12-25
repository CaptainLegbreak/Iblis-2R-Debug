// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E6CA0;
struct Object_1416E6CA0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};

void* sub_00000001416DE670(void*, void*, void*, void*);   // 0x00000001416DE670
void* sub_00000001416E2B00(void*, void*);   // 0x00000001416E2B00
void* sub_00000001416E41A0(void*, void*, void*);   // 0x00000001416E41A0
void* sub_00000001416E4620(void*, void*);   // 0x00000001416E4620
void* sub_00000001416E4D40(void*, void*);   // 0x00000001416E4D40

// 0x00000001416E6CA0
void* sub_00000001416E6CA0(Object_1416E6CA0* pArg1, void* pArg2, void** pArg3)
{
    if (!pArg1->p08)
    {
        sub_00000001416DE670(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
        return pArg2;
    }
    unsigned char nLocal1;
    sub_00000001416E4D40(pArg1, &nLocal1);
    void* pLocal2 = sub_00000001416E4620(pArg1, sub_00000001416E2B00(&nLocal1, *pArg3));
    void** pLocal3 = (void**)sub_00000001416E41A0(pArg1, pLocal2, pArg3);
    void* pLocal4 = *pLocal3;
    if (!pLocal4)
        pLocal2 = &pArg1->p08[pArg1->n00];
    sub_00000001416DE670(pArg2, pLocal4, pLocal2, &pArg1->p08[pArg1->n00]);
    return pArg2;
}
