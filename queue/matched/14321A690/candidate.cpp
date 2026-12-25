// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14321A690 Object_14321A690;
typedef struct Object_14321A690_1 Object_14321A690_1;
typedef struct Object_14321A690_2 Object_14321A690_2;
typedef struct Object_14321A690_3 Object_14321A690_3;
struct Object_14321A690_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    char _unk0x42[0x2];
    int n44;                                // 0x44
    Object_14321A690_1* p48;                // 0x48
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x2];
    int n54;                                // 0x54
    Object_14321A690_1* p58;                // 0x58
};
struct Object_14321A690_2
{
    char _unk0x00[0x3C9];
    unsigned char n3C9;                     // 0x3C9
    char _unk0x3CA[0x6];
    Object_14321A690_3* p3D0;               // 0x3D0
};
struct Object_14321A690_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_14321A690* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    unsigned int* p28;                      // 0x28
    unsigned int* p30;                      // 0x30
};
struct Object_14321A690
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x14];
};

int sub_000000014321A0E0(void*, unsigned char);   // 0x000000014321A0E0
int ft_var_get_item_delta(void*, void*, int, int);   // 0x000000014321A3A0
// iblis: differs its verified types are not declared in this unit

// 0x000000014321A690
int sub_000000014321A690(Object_14321A690_2* pArg1, unsigned int nArg2, int* pArg3, unsigned char nArg4)
{
    Object_14321A690* pLocal1;
    Object_14321A690_1* pLocal2;
    int nLocal3;
    unsigned int nLocal4;
    unsigned int nLocal5;
    unsigned int nLocal6;
    int nLocal7 = 0;
    if (!pArg1->n3C9 || !pArg1->p3D0)
        goto Label24;
    if (nArg4)
    {
        if (!pArg1->p3D0->n50)
            pArg1->p3D0->n54 = sub_000000014321A0E0(pArg1, 1);
        if (!pArg1->p3D0->n51)
        {
            nLocal7 = pArg1->p3D0->n54;
            goto Label24;
        }
        pLocal2 = pArg1->p3D0->p58;
    }
    else
    {
        if (!pArg1->p3D0->n40)
            pArg1->p3D0->n44 = sub_000000014321A0E0(pArg1, 0);
        if (!pArg1->p3D0->n41)
        {
            nLocal7 = pArg1->p3D0->n44;
            goto Label24;
        }
        pLocal2 = pArg1->p3D0->p48;
    }
    if (pLocal2->p30)
    {
        nLocal6 = nArg2;
        if (nLocal6 >= pLocal2->n20)
            nLocal6 = pLocal2->n20 - 1;
        nLocal5 = pLocal2->p28[(unsigned long long)nLocal6];
        nLocal4 = pLocal2->p30[(unsigned long long)nLocal6];
    }
    else
    {
        nLocal5 = 0;
        nLocal4 = nArg2;
        pLocal1 = &pLocal2->p08[(unsigned long long)nLocal5];
        if (nArg2 >= pLocal1->n00)
        {
            do
            {
            } while (0);
            nLocal7 = 6;
            goto Label24;
        }
    }
    nLocal3 = ft_var_get_item_delta(pArg1, &pLocal2->n00, nLocal5, nLocal4);
    do
    {
    } while (0);
    *pArg3 += nLocal3;
Label24:
    return nLocal7;
}
