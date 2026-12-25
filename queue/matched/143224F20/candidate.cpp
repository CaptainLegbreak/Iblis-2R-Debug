// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143224F20;
struct Object_143224F20_1;
struct Object_143224F20_2;
struct Object_143224F20_3;
struct Object_143224F20_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_143224F20_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_143224F20_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_143224F20
{
    Object_143224F20_2* p00;                // 0x00
    Object_143224F20_3* p08;                // 0x08
    Object_143224F20_1* p10;                // 0x10
    unsigned int n18;                       // 0x18
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x0000000143224F20
void sub_0000000143224F20(Object_143224F20* pArg1, unsigned int nArg2, int nArg3, unsigned int nArg4, unsigned int nArg5)
{
    if (nArg2 > nArg3)
        return;
    if (nArg4 >= pArg1->n18 || nArg5 >= pArg1->n18)
        return;
    int nLocal1 = pArg1->p10[(unsigned long long)nArg4].n00;
    int nLocal2 = pArg1->p10[(unsigned long long)nArg5].n00;
    if (nLocal1 > nLocal2)
    {
        int nLocal3 = nLocal1;
        nLocal1 = nLocal2;
        nLocal2 = nLocal3;
        unsigned int nLocal4 = nArg4;
        nArg4 = nArg5;
        nArg5 = nLocal4;
    }
    int nLocal5 = pArg1->p00[(unsigned long long)nArg4].n00;
    int nLocal6 = pArg1->p00[(unsigned long long)nArg5].n00;
    int nLocal7 = pArg1->p08[(unsigned long long)nArg4].n00;
    int nLocal8 = pArg1->p08[(unsigned long long)nArg5].n00;
    int nLocal9 = nLocal7 - nLocal5;
    int nLocal10 = nLocal8 - nLocal6;
    unsigned int nLocal11;
    if (nLocal7 == nLocal8 || nLocal1 == nLocal2)
    {
        nLocal11 = nArg2;
        for (; nLocal11 <= nArg3; ++nLocal11)
        {
            int nLocal12 = pArg1->p00[(unsigned long long)nLocal11].n00;
            if (nLocal12 <= nLocal5)
                nLocal12 += nLocal9;
            else if (nLocal12 >= nLocal6)
                nLocal12 += nLocal10;
            else
                nLocal12 = nLocal7;
            pArg1->p08[(unsigned long long)nLocal11].n00 = nLocal12;
        }
        return;
    }
    int nLocal13 = 0;
    unsigned char nLocal14 = 0;
    nLocal11 = nArg2;
    for (; nLocal11 <= nArg3; ++nLocal11)
    {
        int nLocal15 = pArg1->p00[(unsigned long long)nLocal11].n00;
        if (nLocal15 <= nLocal5)
            nLocal15 += nLocal9;
        else if (nLocal15 >= nLocal6)
            nLocal15 += nLocal10;
        else
        {
            if (!nLocal14)
            {
                nLocal14 = 1;
                nLocal13 = FT_DivFix(nLocal8 - nLocal7, nLocal2 - nLocal1);
            }
            nLocal15 = nLocal7 + sub_00000001431FBA20(pArg1->p10[(unsigned long long)nLocal11].n00 - nLocal1, nLocal13);
        }
        pArg1->p08[(unsigned long long)nLocal11].n00 = nLocal15;
    }
}
