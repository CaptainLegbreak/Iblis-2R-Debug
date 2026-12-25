// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ACFF80;
struct Object_144ACFF80_1;
struct Object_144ACFF80_2;
struct Object_144ACFF80_2
{
    Object_144ACFF80_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_144ACFF80_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_144ACFF80
{
    unsigned long long n00;                 // 0x00
    Object_144ACFF80_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EDCA0(void*, void*);   // 0x00000001403EDCA0
void* sub_000000014047CB10(void*, void*);   // 0x000000014047CB10
void* sub_0000000144AC9BB0(void*, void*, void*);   // 0x0000000144AC9BB0
void* sub_0000000144ACA200(void*, void*);   // 0x0000000144ACA200
void* sub_0000000144ACA220(void*, void*);   // 0x0000000144ACA220
void* sub_0000000144ACF450(void*, void*, void*, void*);   // 0x0000000144ACF450
void* sub_0000000144AD66E0(void*, void*);   // 0x0000000144AD66E0
void sub_0000000144AD8150(void*);   // 0x0000000144AD8150
void* sub_0000000144AD8530(void*, void*);   // 0x0000000144AD8530

// 0x0000000144ACFF80
void* sub_0000000144ACFF80(Object_144ACFF80_1* pArg1, Object_144ACFF80* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_00000001403EDCA0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014047CB10(pArg2, &nLocal3);
    sub_0000000144ACF450(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000144ACA200(&nLocal5, sub_0000000144AD66E0(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_0000000144ACA220(&nLocal8, sub_0000000144AD66E0(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_0000000144AD8150(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_144ACFF80_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_0000000144AD8530(&nLocal8, (void*)1);
                void* pLocal13 = sub_0000000140335550((void*)72, pLocal12);
                sub_0000000144AC9BB0(pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}
