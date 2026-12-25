// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433F76B0;
struct Object_1433F76B0_1;
struct Object_1433F76B0_2;
struct Object_1433F76B0_3;
struct Object_1433F76B0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool Slot6(int);
};
struct Object_1433F76B0_2
{
    char _unk0x00[0x90];
    Object_1433F76B0_3** p90;               // 0x90
};
struct Object_1433F76B0_1
{
    char _unk0x00[0x30];
    unsigned short* p30;                    // 0x30
};
struct Object_1433F76B0
{
    char _unk0x00[0x8];
    Object_1433F76B0_2* p08;                // 0x08
    char _unk0x10[0x10];
    Object_1433F76B0_1* p20;                // 0x20
    char _unk0x28[0x38];
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    char _unk0x70[0x38];
    unsigned char nA8;                      // 0xA8
};

char sub_00000001434159A0(int, int);   // 0x00000001434159A0
char sub_0000000145340E10(unsigned int);   // 0x0000000145340E10

// 0x00000001433F76B0
bool sub_00000001433F76B0(Object_1433F76B0* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    char cLocal2 = 0;
    unsigned short* pLocal3 = pArg1->p20->p30;
    if ((long long)nArg2 >= pArg1->n68)
        pArg1->nA8 = 1;
    else
    {
        int nLocal4 = pLocal3[nArg2];
        if ((nLocal4 & 0xFFFFF800) == 0xD800)
        {
            unsigned short nLocal5;
            if (!(nLocal4 & 0x400))
            {
                if ((long long)(nArg2 + 1) != pArg1->n68)
                {
                    nLocal5 = pLocal3[nArg2 + 1];
                    if ((nLocal5 & 0xFFFFFC00) == 0xDC00)
                        nLocal4 = (nLocal4 << 10) + nLocal5 - 0x35FDC00;
                }
            }
            else if ((long long)nArg2 > pArg1->n60)
            {
                nLocal5 = pLocal3[nArg2 - 1];
                if ((nLocal5 & 0xFFFFFC00) == 0xD800)
                    nLocal4 = (nLocal5 << 10) + nLocal4 - 0x35FDC00;
            }
        }
        if (sub_00000001434159A0(nLocal4, 11) || sub_0000000145340E10(nLocal4) == 16)
            return false;
        cLocal2 = pArg1->p08->p90[1]->Slot6(nLocal4);
    }
    char cLocal6 = 0;
    for (;;)
    {
        if ((long long)nArg2 <= pArg1->n60)
            break;
        --nArg2;
        int nLocal7 = pLocal3[nArg2];
        if ((nLocal7 & 0xFFFFFC00) == 0xDC00 && (long long)nArg2 > pArg1->n60)
        {
            unsigned short nLocal8 = pLocal3[nArg2 - 1];
            if ((nLocal8 & 0xFFFFFC00) == 0xD800)
            {
                --nArg2;
                nLocal7 = (nLocal8 << 10) + nLocal7 - 0x35FDC00;
            }
        }
        if (!sub_00000001434159A0(nLocal7, 11) && sub_0000000145340E10(nLocal7) != 16)
        {
            cLocal6 = pArg1->p08->p90[1]->Slot6(nLocal7);
            break;
        }
    }
    nLocal1 = (unsigned char)(cLocal2 ^ cLocal6);
    return *(bool*)&nLocal1;
}
