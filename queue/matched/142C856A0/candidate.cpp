// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C856A0;
struct Object_142C856A0_1;
struct Object_142C856A0_2;
struct Object_142C856A0_2
{
    Object_142C856A0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142C856A0_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_142C856A0
{
    unsigned long long n00;                 // 0x00
    Object_142C856A0_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BAF620(void*, void*, void*);   // 0x0000000142BAF620
void* sub_0000000142BB63B0(void*, void*);   // 0x0000000142BB63B0
void* sub_0000000142BB63D0(void*, void*);   // 0x0000000142BB63D0
void* sub_0000000142C80840(void*, void*, void*, void*);   // 0x0000000142C80840
void* sub_0000000142CD3740(void*, void*);   // 0x0000000142CD3740
void* sub_0000000142CD7CC0(void*, void*);   // 0x0000000142CD7CC0
void* sub_0000000142CD9310(void*, void*);   // 0x0000000142CD9310
void sub_0000000142CDB000(void*);   // 0x0000000142CDB000
void* sub_0000000142CDED30(void*, void*);   // 0x0000000142CDED30

// 0x0000000142C856A0
void* sub_0000000142C856A0(Object_142C856A0_1* pArg1, Object_142C856A0* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000142CD7CC0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000142CD9310(pArg2, &nLocal3);
    sub_0000000142C80840(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000142BB63B0(&nLocal5, sub_0000000142CD3740(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_0000000142BB63D0(&nLocal8, sub_0000000142CD3740(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_0000000142CDB000(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_142C856A0_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_0000000142CDED30(&nLocal8, (void*)1);
                void* pLocal13 = sub_0000000140335550((void*)40, pLocal12);
                sub_0000000142BAF620(pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}
