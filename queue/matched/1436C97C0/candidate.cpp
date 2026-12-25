// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_143694CE0_1;
struct Object_143697AF0_1;
struct Object_1436B7120;
struct Object_1436B7190;
struct Object_1436B7200;
struct Object_1436B7230;
struct Object_1436CA1A0;
struct Object_1436CA390_1;
struct Object_1436CAA80;
struct Object_1436CACC0;
struct Object_1436CAE00_1;
struct Object_1436CAEC0;
struct Object_1436CAF80_1;
struct Object_1436CB0D0;
struct Object_1436CB0D0_2;
struct Object_1436CB260;
struct Object_1436C97C0;
struct Object_1436C97C0_1;
struct Object_1436C97C0_2;
struct Object_1436C97C0_3;
struct Object_1436C97C0_4;
struct Object_1436C97C0_5;
struct Object_1436C97C0_6;
struct Object_1436C97C0_7;
struct Object_1436C97C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xD0];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x8];
    void* p100;                         // 0x100
    char _unk0x108[0x50];
    void* p158;                         // 0x158
    char _unk0x160[0x58];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x911];
    unsigned char nAD1;                 // 0xAD1
    char _unk0xAD2[0xE];
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x68F];
    void* p1170;                        // 0x1170
    char _unk0x1178[0x118];
    unsigned char n1290;                // 0x1290
};
struct Object_1436C97C0_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436C97C0_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    int n14;                            // 0x14
};
#pragma pack(push, 1)
struct Object_1436C97C0_3
{
    char _unk0x00[0x9];
    int n09;                            // 0x09
    char _unk0x0D[0xF];
    unsigned short n1C;                 // 0x1C
};
#pragma pack(pop)
struct Object_1436C97C0_4
{
    char _unk0x00[0x50];
    unsigned long long n50;             // 0x50
};
#pragma pack(push, 1)
struct Object_1436C97C0_5
{
    char _unk0x00[0x2A];
    unsigned short n2A;                 // 0x2A
    char _unk0x2C[0x1C];
    void* p48;                          // 0x48
    char _unk0x50[0xC];
    void* p5C;                          // 0x5C
};
#pragma pack(pop)
struct Object_1436C97C0_6
{
    char _unk0x00[0x29];
    unsigned char n29;                  // 0x29
    char _unk0x2A[0x5];
    unsigned char n2F;                  // 0x2F
    char _unk0x30[0x1];
    unsigned char n31;                  // 0x31
};
struct Object_1436C97C0_7
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AE34D0[];   // 0x0000000149AE34D0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143694CE0(Object_143694CE0_1*, int, void*, void*);   // 0x0000000143694CE0
void sub_0000000143697AF0(Object_143697AF0_1*, int);   // 0x0000000143697AF0
void sub_00000001436B7120(Object_1436B7120*, long long);   // 0x00000001436B7120
void sub_00000001436B7190(Object_1436B7190*, long long);   // 0x00000001436B7190
void sub_00000001436B7200(Object_1436B7200*, void*);   // 0x00000001436B7200
void sub_00000001436B7230(Object_1436B7230*, void*);   // 0x00000001436B7230
void sub_00000001436CA1A0(Object_1436CA1A0*, int);   // 0x00000001436CA1A0
void sub_00000001436CA390(Object_1436CA390_1*);   // 0x00000001436CA390
int sub_00000001436CAA80(Object_1436CAA80*);   // 0x00000001436CAA80
int sub_00000001436CACC0(Object_1436CACC0*);   // 0x00000001436CACC0
int sub_00000001436CAE00(Object_1436CAE00_1*);   // 0x00000001436CAE00
// iblis: differs the result is used here
int sub_00000001436CAE80(void*);   // 0x00000001436CAE80
int sub_00000001436CAEC0(Object_1436CAEC0*);   // 0x00000001436CAEC0
int sub_00000001436CAF80(Object_1436CAF80_1*);   // 0x00000001436CAF80
int sub_00000001436CB0D0(Object_1436CB0D0*, Object_1436CB0D0_2*);   // 0x00000001436CB0D0
void sub_00000001436CB260(Object_1436CB260*, void*);   // 0x00000001436CB260
unsigned short sub_00000001436E6F90(unsigned char*);   // 0x00000001436E6F90

// 0x00000001436C97C0
int sub_00000001436C97C0(Object_1436C97C0* pArg1, Object_1436C97C0_7* pArg2)
{
    Object_1436C97C0_1* pLocal2 = (Object_1436C97C0_1*)pArg1->p18;
    Object_1436C97C0_2* pLocal3 = (Object_1436C97C0_2*)pArg1->p1B8;
    Object_1436C97C0_4* pLocal4 = (Object_1436C97C0_4*)(&pLocal2->n6D0);
    int nLocal5 = 7;
    Object_1436C97C0_6* pLocal6 = 0;
    int nLocal1;
    if (!pLocal3->n00)
    {
        nLocal1 = sub_00000001436CAA80((Object_1436CAA80*)pArg1);
        if (nLocal1)
        {
            sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
            return nLocal1;
        }
        sub_00000001436CA1A0((Object_1436CA1A0*)pArg1, 1);
    }
    nLocal1 = sub_00000001436CB0D0((Object_1436CB0D0*)pArg1, (Object_1436CB0D0_2*)(&pLocal6));
    if (nLocal1 && nLocal1 != 81)
    {
        sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
        return nLocal1;
    }
    if (!pLocal6)
    {
        return 0;
    }
    Object_1436C97C0_3* pLocal7 = (Object_1436C97C0_3*)pLocal6;
    switch (pLocal3->n00)
    {
    case 1:
    {
        if (pLocal7->n09)
        {
            pLocal3->n14 = 78;
            if (pLocal7->n09 == 0x50001)
            {
                pLocal3->n14 = 9;
            }
            break;
        }
        pLocal3->n10 = pLocal7->n1C;
        nLocal5 = 2;
        break;
    }
    case 2:
    {
        if (pLocal7->n09 || pLocal4->n50 < 100)
        {
            pLocal3->n14 = 78;
            if (pLocal7->n09 == 0x50001)
            {
                pLocal3->n14 = 9;
            }
            nLocal5 = 6;
            break;
        }
        Object_1436C97C0_5* pLocal8 = (Object_1436C97C0_5*)pLocal6;
        pLocal3->n12 = pLocal8->n2A;
        pArg1->p158 = 0;
        if (pArg1->nAE0)
        {
            pArg1->pF0 = pArg1->p1170;
            sub_00000001436B7190((Object_1436B7190*)pArg1, (long long)pArg1->pF0);
            nLocal5 = 4;
        }
        else
        {
            pLocal8 = (Object_1436C97C0_5*)pLocal6;
            pArg1->pF0 = pLocal8->p5C;
            if ((long long)pArg1->pF0 < 0)
            {
                pLocal3->n14 = 8;
                nLocal5 = 5;
            }
            else
            {
                sub_00000001436B7120((Object_1436B7120*)pArg1, (long long)pArg1->pF0);
                if (pArg1->nAD1)
                {
                    sub_00000001436CB260((Object_1436CB260*)(&pArg1->n1290), pLocal8->p48);
                }
                nLocal5 = 3;
            }
        }
        break;
    }
        unsigned short nLocal9;
    case 3:
    {
        if (pLocal7->n09 || pLocal4->n50 < 50)
        {
            pLocal3->n14 = 56;
            nLocal5 = 5;
            break;
        }
        nLocal9 = sub_00000001436E6F90(&pLocal6->n2F);
        unsigned short nLocal10 = sub_00000001436E6F90(&pLocal6->n31);
        if (nLocal9 > 0)
        {
            if ((void*)((unsigned long long)(unsigned int)nLocal10 + (unsigned long long)(unsigned int)nLocal9 + 4) > (void*)pLocal4->n50)
            {
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE34D0);
                nLocal1 = 56;
            }
            else
            {
                nLocal1 = sub_0000000143694CE0((Object_143694CE0_1*)pArg1, 1, (char*)pLocal6 + ((unsigned int)nLocal10) + 4, (void*)(unsigned long long)(unsigned int)nLocal9);
            }
            if (nLocal1)
            {
                pLocal3->n14 = nLocal1;
                nLocal5 = 5;
                break;
            }
        }
        pArg1->p100 = (char*)pArg1->p100 + ((unsigned int)nLocal9);
        pArg1->p158 = (char*)pArg1->p158 + ((unsigned int)nLocal9);
        sub_00000001436B7200((Object_1436B7200*)pArg1, pArg1->p100);
        nLocal5 = nLocal9 < 0x8000 ? 5 : 3;
        break;
    }
    case 4:
    {
        if (pLocal7->n09 || pLocal4->n50 < 42)
        {
            pLocal3->n14 = 25;
            nLocal5 = 5;
            break;
        }
        nLocal9 = sub_00000001436E6F90(&pLocal6->n29);
        pArg1->p100 = (char*)pArg1->p100 + ((unsigned int)nLocal9);
        pArg1->p158 = (char*)pArg1->p158 + ((unsigned int)nLocal9);
        sub_00000001436B7230((Object_1436B7230*)pArg1, pArg1->p100);
        if ((long long)pArg1->p100 >= (long long)pArg1->pF0)
        {
            nLocal5 = 5;
        }
        else
        {
            nLocal5 = 4;
        }
        break;
    }
    case 5:
    {
        nLocal5 = 6;
        break;
    }
    case 6:
    {
        nLocal5 = 7;
        break;
    }
    default:
        sub_00000001436CA390((Object_1436CA390_1*)pLocal2);
        return 0;
    }
    sub_00000001436CA390((Object_1436CA390_1*)pLocal2);
    switch (nLocal5)
    {
    case 2:
    {
        nLocal1 = sub_00000001436CACC0((Object_1436CACC0*)pArg1);
        break;
    }
    case 3:
    {
        nLocal1 = sub_00000001436CAEC0((Object_1436CAEC0*)pArg1);
        break;
    }
    case 4:
    {
        nLocal1 = sub_00000001436CAF80((Object_1436CAF80_1*)pArg1);
        break;
    }
    case 5:
    {
        nLocal1 = sub_00000001436CAE00((Object_1436CAE00_1*)pArg1);
        break;
    }
    case 6:
    {
        nLocal1 = sub_00000001436CAE80(pArg1);
        break;
    }
    case 7:
    {
        nLocal1 = pLocal3->n14;
        pArg2->n00 = 1;
    }
    }
    if (nLocal1)
    {
        sub_0000000143697AF0((Object_143697AF0_1*)pLocal2, 1);
        return nLocal1;
    }
    sub_00000001436CA1A0((Object_1436CA1A0*)pArg1, nLocal5);
    return 0;
}
