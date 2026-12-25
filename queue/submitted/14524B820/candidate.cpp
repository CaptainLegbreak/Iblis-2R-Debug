// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524B820;
struct Object_14524B820_1;
struct Object_14524B820_2;
struct Object_14524B820_2
{
    Object_14524B820_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14524B820_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_14524B820
{
    unsigned long long n00;                 // 0x00
    Object_14524B820_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140360870(void*, void*);   // 0x0000000140360870
void* sub_0000000140361280(void*, void*);   // 0x0000000140361280
void* sub_00000001404705B0(void*, void*);   // 0x00000001404705B0
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_00000001404747E0(void*, void*, void*, void*);   // 0x00000001404747E0
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370
void* sub_0000000145235630(void*, void*, void*);   // 0x0000000145235630

// 0x000000014524B820
void* sub_000000014524B820(Object_14524B820_1* pArg1, Object_14524B820* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140360870(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140361280(pArg2, &nLocal3);
    sub_00000001404747E0(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_00000001404705B0(&nLocal5, sub_000000014047A410(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_00000001404705D0(&nLocal8, sub_000000014047A410(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_000000014047CD70(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_14524B820_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_000000014047D370(&nLocal8, (void*)1);
                void* pLocal13 = sub_0000000140335550((void*)88, pLocal12);
                sub_0000000145235630(pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}
