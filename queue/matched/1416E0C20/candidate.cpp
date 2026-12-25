// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D8540;
struct Object_1416E0C20;
struct Object_1416E0C20_1;
struct Object_1416E0C20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1416E0C20
{
    long long* p00;                         // 0x00
    long long* p08;                         // 0x08
    long long* p10;                         // 0x10
    Object_1416E0C20_1* p18;                // 0x18
    Object_1416D8540* p20;                  // 0x20
    int* p28;                               // 0x28
    void* p30;                              // 0x30
    int* p38;                               // 0x38
    unsigned long long* p40;                // 0x40
};

int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
bool bcIsWhitespace(int);   // 0x00000001405E4840
bool sub_00000001416D8540(int, void*, Object_1416D8540*);   // 0x00000001416D8540
int sub_00000001416E2330(void*, void*, int, unsigned char, void*);   // 0x00000001416E2330

// 0x00000001416E0C20
int sub_00000001416E0C20(Object_1416E0C20* pArg1, unsigned char nArg2, unsigned long long* pArg3, unsigned long long* pArg4)
{
    int nLocal1 = 0;
    if (pArg4)
        *pArg4 = *pArg1->p00 - *pArg1->p08;
    int nLocal2 = 0;
    while (nLocal1 == 0)
    {
        unsigned long long nLocal3 = *pArg1->p00 - *pArg1->p08;
        long long nLocal4 = *pArg1->p00;
        long long nLocal5 = *pArg1->p10;
        int nLocal6 = sub_00000001405E4370(&nLocal4, &nLocal5);
        if (nLocal6 == 0xFFFD && nLocal5 == 0 || nLocal3 >= (unsigned long long)(unsigned int)(pArg1->p18->n04 + pArg1->p18->n08))
        {
            nLocal1 = 3;
            break;
        }
        else if (pArg1->p18->n00 != 0 && nLocal6 == 10)
            nLocal1 = 1;
        else if (nLocal2 != 0 && bcIsWhitespace(nLocal6) && !pArg1->p18->n14)
            nLocal1 = 2;
        else
        {
            if (pArg1->p18->n10 == 1 && sub_00000001416D8540(nLocal6, (void*)nLocal4, nArg2 ? pArg1->p20 : nullptr))
            {
                long long nLocal7 = 1;
                nLocal5 -= nLocal7;
                nLocal4 += nLocal7;
            }
            else if (pArg3 && pArg1->p18->n0C && nLocal3 > *pArg3)
                break;
            else
            {
                void* pLocal8 = pArg1->p30;
                int nLocal9 = sub_00000001416E2330(pLocal8, (void*)nLocal3, nLocal6, nArg2, &nLocal2);
                int nLocal10 = *pArg1->p28;
                *pArg1->p28 = nLocal10 + nLocal9;
            }
            if (*pArg1->p28 <= *pArg1->p38 && pArg1->p18->n0C && pArg4)
                *pArg4 = nLocal3;
        }
        *pArg1->p40 = nLocal3;
        *pArg1->p00 = nLocal4;
        *pArg1->p10 = nLocal5;
    }
    return nLocal1;
}
