// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412ACD30;
struct Object_1412ACD30_1;
struct Object_1412ACD30_2;
struct Object_1412ACD30_2
{
    Object_1412ACD30_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1412ACD30_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_1412ACD30
{
    unsigned long long n00;                 // 0x00
    Object_1412ACD30_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040FB60(void*, void*);   // 0x000000014040FB60
void* sub_000000014040FEB0(void*, void*);   // 0x000000014040FEB0
void* sub_00000001411724D0(void*, void*, void*);   // 0x00000001411724D0
void* sub_0000000141183D10(void*, void*);   // 0x0000000141183D10
void* sub_0000000141183D30(void*, void*);   // 0x0000000141183D30
void* sub_00000001412A6500(void*, void*, void*, void*);   // 0x00000001412A6500
void* sub_00000001413C42F0(void*, void*);   // 0x00000001413C42F0
void sub_00000001413CC780(void*);   // 0x00000001413CC780
void* sub_00000001413D0860(void*, void*);   // 0x00000001413D0860

// 0x00000001412ACD30
void* sub_00000001412ACD30(Object_1412ACD30_1* pArg1, Object_1412ACD30* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_000000014040FB60(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014040FEB0(pArg2, &nLocal3);
    sub_00000001412A6500(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000141183D10(&nLocal5, sub_00000001413C42F0(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_0000000141183D30(&nLocal8, sub_00000001413C42F0(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_00000001413CC780(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_1412ACD30_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_00000001413D0860(&nLocal8, (void*)1);
                void* pLocal13 = sub_0000000140335550((void*)32, pLocal12);
                sub_00000001411724D0(pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}
