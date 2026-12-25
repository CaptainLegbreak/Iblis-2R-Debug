// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A04A0_1;
struct z_stream;
struct z_stream_s;
struct Object_1436A05A0;
struct Object_1436A05A0_1;
struct Object_1436A05A0_2;
struct Object_1436A05A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1436A05A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1436A05A0_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADE37C[];   // 0x0000000149ADE37C
int sub_00000001436A00E0(void*, void*, void*, void*);   // 0x00000001436A00E0
int sub_00000001436A03B0(void*, void*);   // 0x00000001436A03B0
int sub_00000001436A0410(void*, void*, void*, int);   // 0x00000001436A0410
int sub_00000001436A04A0(void*, Object_1436A04A0_1*);   // 0x00000001436A04A0
int sub_00000001437F8FF0(void*, int);   // 0x00000001437F8FF0
int sub_00000001437FBE70(z_stream_s*);   // 0x00000001437FBE70
int sub_00000001437FC8F0(z_stream*, int, char*, int);   // 0x00000001437FC8F0

// 0x00000001436A05A0
int sub_00000001436A05A0(void* pArg1, Object_1436A05A0* pArg2, int nArg3)
{
    Object_1436A05A0_1* pLocal1 = (Object_1436A05A0_1*)(&pArg2->n10);
    Object_1436A05A0_2* pLocal2 = (Object_1436A05A0_2*)(&pLocal1->n08);
    int nLocal3 = pLocal2->n08;
    void* pLocal4 = pLocal2->p00;
    unsigned char nLocal5 = 0;
    int nLocal6 = 0;
    if (pLocal1->n00 != 1 && pLocal1->n00 != 2 && pLocal1->n00 != 6 && pLocal1->n00 != 5)
    {
        return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, 23);
    }
    void* pLocal7 = ((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(0x4000);
    if (!pLocal7)
    {
        return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, 27);
    }
    while (!nLocal5)
    {
        nLocal5 = 1;
        pLocal2->p10 = pLocal7;
        pLocal2->n18 = 0x4000;
        int nLocal8 = sub_00000001437F8FF0(pLocal2, 5);
        if (pLocal2->n18 != 0x4000 && (!nLocal8 || nLocal8 == 1))
        {
            pLocal1->n00 = nArg3;
            nLocal6 = sub_00000001436A00E0(pArg1, pArg2->p08, pLocal7, (void*)(unsigned long long)(unsigned int)(0x4000 - pLocal2->n18));
            if (nLocal6)
            {
                sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, nLocal6);
                break;
            }
        }
        switch (nLocal8)
        {
        case 0:
        {
            nLocal5 = 0;
            break;
        }
        case -5:
            break;
        case 1:
        {
            nLocal6 = sub_00000001436A04A0(pArg1, (Object_1436A04A0_1*)pLocal1);
            break;
        }
        case -3:
        {
            if (pLocal1->n00 == 1)
            {
                sub_00000001437FBE70((z_stream_s*)pLocal2);
                if (!sub_00000001437FC8F0((z_stream*)pLocal2, -15, g_0000000149ADE37C, 88))
                {
                    pLocal2->p00 = pLocal4;
                    pLocal2->n08 = nLocal3;
                    pLocal1->n00 = 2;
                    pLocal1->n04 = 4;
                    nLocal5 = 0;
                    break;
                }
                pLocal1->n00 = 0;
            }
        }
        default:
        {
            nLocal6 = sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, sub_00000001436A03B0(pArg1, pLocal2));
        }
        }
    }
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal7);
    if (nLocal3 && pLocal1->n00 == 1)
    {
        pLocal1->n00 = nArg3;
    }
    return nLocal6;
}
