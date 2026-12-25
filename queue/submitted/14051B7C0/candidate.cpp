// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051B7C0;
struct Object_14051B7C0_1;
struct Object_14051B7C0_2;
struct Object_14051B7C0_3;
struct Object_14051B7C0_3
{
    void* _unk0x00[3];
};
struct Object_14051B7C0_2
{
    Object_14051B7C0_1* p00;                // 0x00
    Object_14051B7C0_1* p08;                // 0x08
};
struct Object_14051B7C0_1
{
    Object_14051B7C0_1* p00;                // 0x00
};
struct Object_14051B7C0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140516220(void*, void*);   // 0x0000000140516220
void* sub_0000000140517640(void*, void*, void*, void*);   // 0x0000000140517640
void* sub_0000000140518D40(void*);   // 0x0000000140518D40
void* sub_0000000140519C20(void*, void*);   // 0x0000000140519C20
void sub_000000014051B300(void*, void*);   // 0x000000014051B300

// 0x000000014051B7C0
void* sub_000000014051B7C0(Object_14051B7C0* pArg1, Object_14051B7C0_3* pArg2, Object_14051B7C0_2* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140516220(&nLocal2, sub_0000000140519C20(pArg1, &nLocal1));
    Object_14051B7C0_1* pLocal3 = pArg3->p08;
    Object_14051B7C0_1* pLocal4 = pLocal3;
    Object_14051B7C0_1* pLocal5 = pLocal4->p00;
    while (pLocal5)
    {
        if (pLocal5 == pArg3->p00)
        {
            Object_14051B7C0_3 tLocal6;
            sub_0000000140517640(&tLocal6, pLocal5, pLocal3, &pArg1->p08[pArg1->n00]);
            sub_0000000140518D40(&tLocal6);
            Object_14051B7C0_1* pLocal7 = pLocal5->p00;
            sub_000000014051B300(&nLocal2, pLocal5);
            pLocal4->p00 = pLocal7;
            --pArg1->n10;
            *pArg2 = tLocal6;
            return pArg2;
        }
        pLocal4 = pLocal5;
        pLocal5 = pLocal4->p00;
    }
    sub_0000000140517640(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
    return pArg2;
}
