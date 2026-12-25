// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FC130;
struct Object_1408FC130_1;
struct Object_1408FC130_2;
struct Object_1408FC130_2
{
    Object_1408FC130_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1408FC130_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_1408FC130
{
    unsigned long long n00;                 // 0x00
    Object_1408FC130_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001408F7F60(void*, void*);   // 0x00000001408F7F60
void* sub_00000001408F7F80(void*, void*);   // 0x00000001408F7F80
void* sub_00000001408F8D70(void*, void*);   // 0x00000001408F8D70
void* sub_00000001408FB160(void*, void*, void*);   // 0x00000001408FB160
void* sub_00000001408FBF20(void*, void*, void*, void*);   // 0x00000001408FBF20
void* sub_00000001408FD2E0(void*, void*);   // 0x00000001408FD2E0
void* sub_00000001408FD7A0(void*, void*);   // 0x00000001408FD7A0
void sub_00000001408FD840(void*);   // 0x00000001408FD840
void* sub_00000001408FDB60(void*, void*);   // 0x00000001408FDB60

// 0x00000001408FC130
void* sub_00000001408FC130(Object_1408FC130_1* pArg1, Object_1408FC130* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_00000001408FD2E0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_00000001408FD7A0(pArg2, &nLocal3);
    sub_00000001408FBF20(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_00000001408F7F60(&nLocal5, sub_00000001408F8D70(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_00000001408F7F80(&nLocal8, sub_00000001408F8D70(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_00000001408FD840(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_1408FC130_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_00000001408FDB60(&nLocal8, (void*)1);
                void* pLocal13 = sub_0000000140335550((void*)104, pLocal12);
                sub_00000001408FB160(pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}
