// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145346420)(void*, int, int);
typedef void (*Fn_145346420_1)(void*, int);
struct Object_145346420;
struct Object_145346420_1;
struct Object_145346420_1
{
    void* p00;                              // 0x00
    Fn_145346420_1 p08;                     // 0x08
    Fn_145346420 p10;                       // 0x10
};
struct Object_145346420
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    unsigned char* p18;                     // 0x18
    unsigned char* p20;                     // 0x20
    unsigned char n28;                      // 0x28
};

void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860
bool sub_00000001453472C0(void*, int, int, int);   // 0x00000001453472C0

// 0x0000000145346420
void sub_0000000145346420(Object_145346420* pArg1, Object_145346420_1* pArg2, int* pArg3)
{
    if (*pArg3 > 0)
        return;
    sub_0000000143435860(&pArg1->n28, nullptr, (void*)sub_00000001453472C0, pArg2);
    int nLocal1 = pArg1->p08[3];
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal3 = pArg1->p10[nLocal2] & 0x1FFFFF;
        pArg2->p10(pArg2->p00, nLocal3, nLocal3 + 1);
    }
    int nLocal4 = pArg1->p08[4];
    int nLocal5 = pArg1->p08[5];
    unsigned char* pLocal6 = pArg1->p18;
    for (;;)
    {
        unsigned char nLocal7 = 0;
        while (nLocal4 < nLocal5)
        {
            unsigned char nLocal8 = *pLocal6;
            ++pLocal6;
            if (nLocal8 != nLocal7)
            {
                pArg2->p08(pArg2->p00, nLocal4);
                nLocal7 = nLocal8;
            }
            ++nLocal4;
        }
        if (nLocal7)
            pArg2->p08(pArg2->p00, nLocal5);
        if (nLocal5 == pArg1->p08[5])
        {
            nLocal4 = pArg1->p08[6];
            nLocal5 = pArg1->p08[7];
            pLocal6 = pArg1->p20;
        }
        else
            break;
    }
}
