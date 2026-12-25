// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB2FE0;
struct Object_142EB2FE0_1;
struct Object_142EB2FE0_2;
struct Object_142EB2FE0_2
{
    Object_142EB2FE0* p00;                  // 0x00
    Object_142EB2FE0* p08;                  // 0x08
    Object_142EB2FE0* p10;                  // 0x10
};
struct Object_142EB2FE0_1
{
    Object_142EB2FE0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_142EB2FE0
{
    char _unk0x00[0xE0];
};

void sub_0000000142EAFD30(void*, void*, unsigned char);   // 0x0000000142EAFD30
void* sub_0000000142EAFF60(void*, void*, void*, unsigned char);   // 0x0000000142EAFF60
void* sub_0000000142EB0860(void*, void*, void*);   // 0x0000000142EB0860
void sub_0000000142EB2040(void*);   // 0x0000000142EB2040
void* sub_0000000142EB2250(void*, void*);   // 0x0000000142EB2250
void sub_0000000142EB23B0(void*, void*);   // 0x0000000142EB23B0

// 0x0000000142EB2FE0
void* sub_0000000142EB2FE0(Object_142EB2FE0_1* pArg1, Object_142EB2FE0_2* pArg2, Object_142EB2FE0* pArg3, long long nArg4)
{
    Object_142EB2FE0* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_142EB2FE0_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000142EAFF60((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 224), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000142EB0860(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 224), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000142EAFF60(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000142EB2250(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_142EB2FE0* pLocal9 = (Object_142EB2FE0*)sub_0000000142EAFF60(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000142EAFF60(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_0000000142EAFD30(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000142EB2040(pArg1);
        sub_0000000142EB23B0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
