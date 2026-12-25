// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A1C90;
struct Object_1434A1C90_1;
struct Object_1434A1C90_2;
struct Object_1434A1C90
{
    char _unk0x00[0x8];
    Object_1434A1C90_1* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char n39;                           // 0x39
    char n3A;                           // 0x3A
    unsigned char n3B;                  // 0x3B
};
struct Object_1434A1C90_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1434A1C90_2
{
    int n00;                            // 0x00
};

extern char g_00000001481F4164[];   // 0x00000001481F4164
void sub_000000014349F530(void**);   // 0x000000014349F530

// 0x00000001434A1C90
void sub_00000001434A1C90(Object_1434A1C90* pArg1, void* pArg2, void* pArg3, int nArg4, Object_1434A1C90_2* pArg5)
{
    pArg1->p08 = (Object_1434A1C90_1*)pArg3;
    pArg1->n20 = pArg1->p08->n00;
    pArg1->p10 = g_00000001481F4164;
    if (nArg4 >= 0 && nArg4 / 4 < (((unsigned char*)pArg2)[0] == 1 && !((unsigned char*)pArg2)[1] ? 1 : 6))
    {
        pArg5->n00 = 3;
        sub_000000014349F530((void**)pArg1);
        return;
    }
    int nLocal1 = pArg1->n20 >> 28;
    if (nLocal1 != 2 && nLocal1 != 5 && nLocal1 != 4)
    {
        pArg5->n00 = 3;
        sub_000000014349F530((void**)pArg1);
        return;
    }
    if (((unsigned char*)pArg2)[0] == 1 && !((unsigned char*)pArg2)[1])
    {
        pArg1->n24 = 0x10000;
    }
    else
    {
        void* pLocal2 = &pArg1->p08->n04;
        int nLocal3 = ((int*)pLocal2)[0] & 255;
        if (nLocal3 <= 4)
        {
            pArg5->n00 = 3;
            sub_000000014349F530((void**)pArg1);
            return;
        }
        if (nArg4 >= 0 && (nArg4 < nLocal3 * 4 + 4 || nArg4 < ((int*)pLocal2)[3] << 2))
        {
            pArg5->n00 = 3;
            sub_000000014349F530((void**)pArg1);
            return;
        }
        if (((int*)pLocal2)[1] > nLocal3 + 1)
        {
            pArg1->n24 = ((int*)pLocal2)[1] << 2;
        }
        if (((unsigned char*)pArg2)[0] >= 3)
        {
            pArg1->n30 = (unsigned int)((int*)pLocal2)[0] >> 8;
        }
        if (nLocal3 > 5)
        {
            unsigned int nLocal4 = ((int*)pLocal2)[5];
            pArg1->n38 = (unsigned char)(nLocal4 & 1);
            pArg1->n39 = nLocal4 & 2 ? true : false;
            pArg1->n3A = nLocal4 & 4 ? true : false;
            pArg1->n30 |= (nLocal4 & 0xF000) << 12;
            pArg1->n34 = nLocal4 >> 16;
        }
        if ((pArg1->n39 || pArg1->n3A) && nLocal3 <= 7)
        {
            pArg5->n00 = 3;
            sub_000000014349F530((void**)pArg1);
            return;
        }
        if (nLocal3 > 6 && ((int*)pLocal2)[6] > ((int*)pLocal2)[1])
        {
            pArg1->p10 = (int*)pArg1->p08 + ((int*)pLocal2)[1];
        }
    }
    if (((unsigned char*)pArg2)[0] == 1 || true)
    {
        pArg1->n3B = 1;
    }
}
