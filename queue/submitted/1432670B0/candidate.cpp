// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_1432670B0 Object_1432670B0;
typedef struct Object_1432670B0_1 Object_1432670B0_1;
typedef struct Object_1432670B0_2 Object_1432670B0_2;
typedef struct TT_CMap4Rec_FT TT_CMap4Rec_FT;

struct Object_1432670B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
};
struct Object_1432670B0_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x27C];
    void* p290;                         // 0x290
    unsigned int n298;                  // 0x298
};
struct Object_1432670B0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

int sub_0000000143266E60(TT_CMap4Rec_FT*, unsigned int);   // 0x0000000143266E60

// 0x00000001432670B0
void sub_00000001432670B0(Object_1432670B0* pArg1)
{
    Object_1432670B0_1* pLocal1 = (Object_1432670B0_1*)pArg1->p00;
    void* pLocal2 = (char*)pLocal1->p290 + pLocal1->n298;
    if (pArg1->n28 >= 0xFFFF)
    {
    }
    else
    {
        unsigned int nLocal3 = pArg1->n28 + 1;
        if (nLocal3 < pArg1->n38)
        {
            nLocal3 = pArg1->n38;
        }
        for (;;)
        {
            void* pLocal4 = pArg1->p48;
            unsigned int nLocal5 = pArg1->n3C;
            int nLocal6 = pArg1->n40;
            if (nLocal3 <= nLocal5)
            {
                if (pLocal4)
                {
                    Object_1432670B0_2* pLocal7 = (Object_1432670B0_2*)(&((char*)pLocal4)[nLocal3 - pArg1->n38 << 1]);
                    if (pLocal7 > pLocal2)
                    {
                        goto L_32672F6;
                    }
                    do
                    {
                        pLocal7 = (Object_1432670B0_2*)(&pLocal7->n02);
                        unsigned int nLocal8 = (unsigned short)(((unsigned char*)((char*)pLocal7 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal7 - 2))[1]);
                        if (nLocal8)
                        {
                            nLocal8 = nLocal8 + nLocal6 & 0xFFFF;
                            if (nLocal8)
                            {
                                pArg1->n28 = nLocal3;
                                pArg1->n2C = nLocal8;
                                return;
                            }
                        }
                        ++nLocal3;
                    } while (nLocal3 <= nLocal5);
                }
                else
                {
                    do
                    {
                        unsigned int nLocal9 = nLocal3 + nLocal6 & 0xFFFF;
                        if (nLocal9 >= pLocal1->n10)
                        {
                            nLocal9 = 0;
                            if ((int)(nLocal3 + nLocal6) < 0 && (int)(nLocal5 + nLocal6) >= 0)
                            {
                                nLocal3 = -nLocal6;
                            }
                            else
                            {
                                if ((int)(nLocal3 + nLocal6) < 0x10000 && (int)(nLocal5 + nLocal6) >= 0x10000)
                                {
                                    nLocal3 = 0x10000 - nLocal6;
                                }
                                else
                                {
                                    break;
                                }
                            }
                        }
                        if (nLocal9)
                        {
                            pArg1->n28 = nLocal3;
                            pArg1->n2C = nLocal9;
                            return;
                        }
                        ++nLocal3;
                    } while (nLocal3 <= nLocal5);
                }
            }
L_32672F6:;
            if (sub_0000000143266E60((TT_CMap4Rec_FT*)pArg1, pArg1->n34 + 1) < 0)
            {
                break;
            }
            if (nLocal3 < pArg1->n38)
            {
                nLocal3 = pArg1->n38;
            }
        }
    }
    pArg1->n28 = 0xFFFFFFFF;
    pArg1->n2C = 0;
}
