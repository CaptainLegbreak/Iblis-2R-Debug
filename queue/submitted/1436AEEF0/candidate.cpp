// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367F5F0;
struct Object_14367FCC0_1;
struct Object_143682950;
struct Object_143694BA0;
struct Object_1436A4010_1;
struct Object_1436B4600;
struct Object_1436B4600_1;
struct Object_1436AEEF0;
struct Object_1436AEEF0_1;
struct Object_1436AEEF0_2;
struct Object_1436AEEF0_3;
struct Object_1436AEEF0_4;
struct Object_1436AEEF0_5;
struct Object_1436AEEF0_6;
struct Object_1436AEEF0
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0xE];
    unsigned char n1CE;                 // 0x1CE
    char _unk0x1CF[0x171];
    void* p340;                         // 0x340
    char _unk0x348[0x8];
    void* p350;                         // 0x350
    unsigned char n358;                 // 0x358
    char _unk0x359[0x787];
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x68F];
    void* p1170;                        // 0x1170
    char _unk0x1178[0x8];
    void* p1180;                        // 0x1180
};
struct Object_1436AEEF0_1
{
    Object_1436AEEF0_2* p00;            // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_1436AEEF0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1436AEEF0_3
{
    char n00;                           // 0x00
    char _unk0x01[0xC];
    unsigned char n0D;                  // 0x0D
};
struct Object_1436AEEF0_4
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_1436AEEF0_5
{
    char _unk0x00[0x1B8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x1F9];
    unsigned char n3B5;                 // 0x3B5
    char _unk0x3B6[0x32];
    Object_1436AEEF0_4* p3E8;           // 0x3E8
};
struct Object_1436AEEF0_6
{
    void* p00;                          // 0x00
};

extern char g_0000000149ADFAD8[];   // 0x0000000149ADFAD8
extern char g_0000000149ADFAE8[];   // 0x0000000149ADFAE8
extern char g_0000000149ADFB00[];   // 0x0000000149ADFB00
extern char g_0000000149ADFB18[];   // 0x0000000149ADFB18
extern char g_0000000149ADFB20[];   // 0x0000000149ADFB20
extern char g_0000000149ADFB38[];   // 0x0000000149ADFB38
extern char g_0000000149ADFB68[];   // 0x0000000149ADFB68
int sub_000000014367F5F0(Object_14367F5F0*, void*, int);   // 0x000000014367F5F0
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0
int sub_000000014367FCC0(Object_14367FCC0_1*, void*, void*, int);   // 0x000000014367FCC0
void* sub_0000000143680410(void*);   // 0x0000000143680410
int sub_0000000143680560(void*);   // 0x0000000143680560
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010
bool sub_00000001436AC350(unsigned long long, void*, void*);   // 0x00000001436AC350
bool sub_00000001436B4600(Object_1436B4600*, Object_1436B4600_1*);   // 0x00000001436B4600
int sub_00000001436DA1D0(void*, void*, void*, void*);   // 0x00000001436DA1D0

// 0x00000001436AEEF0
int sub_00000001436AEEF0(Object_1436AEEF0* pArg1, Object_1436AEEF0_5* pArg2, int nArg3, Object_1436AEEF0_6* pArg4)
{
    int nLocal1 = 0;
    Object_1436AEEF0_1* pLocal2 = (Object_1436AEEF0_1*)pArg1->p1B8;
    pLocal2->p08 = 0;
    switch (nArg3)
    {
    case 3:
        pLocal2->p00 = (Object_1436AEEF0_2*)(&pArg1->n358);
        break;
    case 2:
    {
        sub_000000014367F7B0((Object_143682950*)(&pLocal2->n20));
        nLocal1 = sub_00000001436DA1D0(pArg1, &pLocal2->n20, pArg1->p350, pArg1->p1180);
        if (nLocal1)
        {
            return nLocal1;
        }
        pLocal2->p00 = (Object_1436AEEF0_2*)(&pLocal2->n20);
        break;
    }
    default:
        pLocal2->p00 = 0;
    }
    if (pLocal2->p00)
    {
        unsigned long long nLocal3 = (unsigned long long)sub_00000001436A4010((Object_1436A4010_1*)pArg1, g_0000000149ADFAD8);
        pLocal2->p00->n1C |= 2;
        if (nLocal3)
        {
            nLocal3 += 13;
            for (; ((Object_1436AEEF0_3*)nLocal3)->n00 == 32; ++nLocal3)
            {
            }
        }
        else
        {
            if (pLocal2->p00->n18 == 4)
            {
                nLocal3 = (unsigned long long)g_0000000149ADFAE8;
            }
        }
        sub_000000014367F5F0((Object_14367F5F0*)pLocal2->p00, pArg1->p340, 0);
        nLocal1 = sub_000000014367FCC0((Object_14367FCC0_1*)pLocal2->p00, (void*)nLocal3, 0, 1);
        sub_000000014367F5F0((Object_14367F5F0*)pLocal2->p00, 0, 0);
        if (!nLocal1)
        {
            nLocal1 = sub_0000000143680560(pLocal2->p00);
        }
        if (nLocal1)
        {
            return nLocal1;
        }
        pLocal2->p08 = sub_0000000143680410(pLocal2->p00);
    }
    void* pLocal4 = sub_00000001436A4010((Object_1436A4010_1*)pArg1, g_0000000149ADFB00);
    if (pLocal4)
    {
        pArg1->n1CE = (unsigned char)sub_00000001436AC350((unsigned long long)pLocal4, g_0000000149ADFB20, g_0000000149ADFB18);
    }
    else
    {
        if (pArg2->p3E8->n7C & 3 && (((nArg3 == 3 || nArg3 == 2) && (long long)pLocal2->p08 < 0) || ((pArg1->nAE0 || nArg3 == 1) && pArg1->p1170 == (void*)-1)))
        {
            if (pArg2->n3B5)
            {
            }
            else
            {
                if (sub_00000001436B4600((Object_1436B4600*)pArg1, (Object_1436B4600_1*)pArg2))
                {
                    if (pArg2->n1B8 < 20)
                    {
                        pArg1->n1CE = 1;
                    }
                }
                else
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFB38);
                    return 25;
                }
            }
        }
        else
        {
            pArg1->n1CE = 0;
        }
        if (pArg1->n1CE)
        {
            pArg4->p00 = g_0000000149ADFB68;
        }
    }
    return nLocal1;
}
