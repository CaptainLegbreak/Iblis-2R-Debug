// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B2210;
struct Object_1419BFF20;
struct Object_1419C1E40;
struct Object_1419B2670;
struct Object_1419B2670
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    void* p78;                          // 0x78
    int n80;                            // 0x80
    char _unk0x84[0xC];
    int n90;                            // 0x90
};

void* sub_00000001419B2210(Object_1419B2210*, void*, int);   // 0x00000001419B2210
void* sub_00000001419B3570(void*);   // 0x00000001419B3570
void sub_00000001419B3EC0(void*, void*, void*);   // 0x00000001419B3EC0
int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void* sub_00000001419C1E40(Object_1419C1E40**);   // 0x00000001419C1E40
void sub_00000001419C24E0(Object_1419BFF20*);   // 0x00000001419C24E0

// 0x00000001419B2670
void* sub_00000001419B2670(Object_1419B2670* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    pArg1->p00 = pArg3;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    void* pLocal1 = &pArg1->n20;
    int nLocal2;
    sub_00000001419B3EC0(pLocal1, 0, sub_00000001419B3570(&nLocal2));
    void* pLocal3 = &pArg1->n50;
    sub_00000001419B2210((Object_1419B2210*)pLocal3, pArg2, nArg5);
    pArg1->p78 = pArg2;
    pArg1->n80 = nArg5;
    int nLocal4 = 0x8775DFB;
    int nLocal5 = 0x6E000300;
    int nLocal6 = 0x6E080304;
    int nLocal7 = 0x7080001B;
    int nLocal8 = 0x7181A01B;
    int nLocal9 = 0x7088001F;
    int nLocal10 = sub_00000001419B6590(pArg1->n80, 63);
    if (nLocal10 == 1 || !nLocal10)
    {
        pArg1->n90 = 0x8775DFB;
    }
    else
    {
        if (nLocal10 == 2)
        {
            pArg1->n90 = 0x6E000300;
        }
        else
        {
            if (nLocal10 == 4)
            {
                pArg1->n90 = 0x7080001B;
            }
            else
            {
                if (nLocal10 == 8)
                {
                    pArg1->n90 = 0x7181A01B;
                }
                else
                {
                    if (nLocal10 == 16)
                    {
                        pArg1->n90 = 0x6E080304;
                    }
                    else
                    {
                        if (nLocal10 == 32)
                        {
                            pArg1->n90 = 0x7088001F;
                        }
                        else
                        {
                            pArg1->n90 = 0;
                        }
                    }
                }
            }
        }
    }
    if (pArg1->n90 & 0x40000000)
    {
        sub_00000001419C1E40((Object_1419C1E40**)(&pArg1->n50));
    }
    sub_00000001419C24E0((Object_1419BFF20*)pArg1);
    return pArg1;
}
