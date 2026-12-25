// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A5A30)(void*);
typedef void (*Fn_1436A5A30_1)(void*);
struct Object_143694BA0;
struct Object_1436A5A30;
struct Object_1436A5A30_1;
struct Object_1436A5A30_1
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_1436A5A30
{
    char _unk0x00[0x3AA];
    unsigned char n3AA;                     // 0x3AA
    char _unk0x3AB[0x9];
    unsigned char n3B4;                     // 0x3B4
    char _unk0x3B5[0x33];
    Object_1436A5A30_1* p3E8;               // 0x3E8
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_1436A5A30* p18;                  // 0x18
    char _unk0x20[0xE0];
    long long n100;                         // 0x100
    void* p108;                             // 0x108
    long long n110;                         // 0x110
    char _unk0x118[0x910];
    int nA28;                               // 0xA28
    char _unk0xA2C[0xB3];
    unsigned char nADF;                     // 0xADF
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0x1F];
    void* pB00;                             // 0xB00
    char _unk0xB08[0x1C0];
    int nCC8;                               // 0xCC8
    char _unk0xCCC[0x5A6];
    unsigned char n1272;                    // 0x1272
};

extern Fn_1436A5A30_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436A5A30 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADF020[];   // 0x0000000149ADF020
extern char g_0000000149ADF050[];   // 0x0000000149ADF050
extern char g_0000000149ADF088[];   // 0x0000000149ADF088
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436A5110(void*);   // 0x00000001436A5110
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A5A30
int sub_00000001436A5A30(Object_143694BA0* pArg1, void** pArg2)
{
    Object_1436A5A30* pLocal1 = pArg1->p18;
    unsigned char nLocal2 = 0;
    *pArg2 = nullptr;
    if (pArg1->nAE0 && !(pLocal1->p3E8->n7C & 0x40003))
        return 0;
    if (!(pArg1->n100 + pArg1->n110) && pLocal1->n3AA && (!pArg1->nADF || pLocal1->p3E8->n7C & 3) && pArg1->nA28 != 11)
        nLocal2 = 1;
    else if (pArg1->n1272 && !(pArg1->n100 + pArg1->n110))
    {
        sub_0000000143694A40(pArg1, g_0000000149ADF020);
        pArg1->n1272 = 0;
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        int nLocal3 = pArg1->nCC8;
        ++pArg1->nCC8;
        if (nLocal3 >= 5)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADF050, 5);
            pArg1->nCC8 = 0;
            return 55;
        }
        sub_0000000143694A40(pArg1, g_0000000149ADF088, pArg1->nCC8);
        *pArg2 = g_0000000149ADA088(pArg1->pB00);
        if (!*pArg2)
            return 27;
        sub_0000000143697AF0(pLocal1, 1);
        pLocal1->n3B4 = 1;
        if (pLocal1->p3E8->n7C & 3 && pArg1->p108)
        {
            int nLocal4 = sub_00000001436A5110(pArg1);
            if (nLocal4 != 0)
            {
                do
                {
                    gpfn_00000001418A86E8(*pArg2);
                    *pArg2 = nullptr;
                } while (0);
                return nLocal4;
            }
        }
    }
    return 0;
}
