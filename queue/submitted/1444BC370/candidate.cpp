// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AA0C0;
struct Object_1444AFD10_3;
struct Object_1444AFDD0;
struct Object_1444AFDD0_4;
struct Object_1444B01C0;
struct Object_1444B01C0_1;
struct Object_1444BC370;
struct Object_1444BC370_1;
struct Object_1444BC370_2;
struct Object_1444BC370_3;
struct Object_1444BC370_4;
struct Object_1444BC370_5;
struct Object_1444BC370_6;
struct Object_1444BC370_7;
struct Object_1444BC370_8;
struct Object_1444BC370_9;
struct Object_1444BC370
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x462B];
    int n2D43C;                         // 0x2D43C
    char _unk0x2D440[0x84F90];
    void* pB23D0;                       // 0xB23D0
};
struct Object_1444BC370_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x29B];
    int n63EC;                          // 0x63EC
};
struct Object_1444BC370_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444BC370_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    char n04;                           // 0x04
};
struct Object_1444BC370_4
{
    long long _unk0x00[16];
};
struct Object_1444BC370_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1444BC370_6
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0x30];
    int n36C;                           // 0x36C
    char _unk0x370[0xD78];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1444BC370_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1444BC370_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1444BC370_9
{
    char _unk0x00[0x300];
    int n300;                           // 0x300
    char _unk0x304[0x4];
    void* p308;                         // 0x308
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001444AA0C0(Object_1444AA0C0*);   // 0x00000001444AA0C0
int sub_00000001444ACFB0(void*, int, int);   // 0x00000001444ACFB0
int sub_00000001444ADDB0(int);   // 0x00000001444ADDB0
void sub_00000001444AFDD0(Object_1444AFDD0*, Object_1444AFDD0_4*, Object_1444AFD10_3*, int, int, unsigned char);   // 0x00000001444AFDD0
void sub_00000001444B01C0(Object_1444B01C0*, Object_1444B01C0_1*, int, int, unsigned char);   // 0x00000001444B01C0
void sub_00000001444B46E0(void*, int, void*, unsigned char);   // 0x00000001444B46E0
void sub_00000001444BC2E0(void*, void*, void*, unsigned char, void*);   // 0x00000001444BC2E0
int sub_00000001444CA900(void*);   // 0x00000001444CA900
void sub_0000000144500C10(void*, void*, void*, int, int, void*, unsigned char, void*);   // 0x0000000144500C10
void sub_0000000144504150(void*, void*, int, int, void*, unsigned char, void*);   // 0x0000000144504150

// 0x00000001444BC370
void sub_00000001444BC370(Object_1444BC370* pArg1, void* pArg2, Object_1444BC370_1* pArg3, int nArg4, int nArg5, Object_1444BC370_8* pArg6, unsigned char nArg7, Object_1444BC370_9* pArg8)
{
    Object_1444BC370_6* pLocal1 = (Object_1444BC370_6*)(&pArg1->n28E10);
    void* pLocal2 = pArg2;
    Object_1444BC370_2* pLocal3 = (Object_1444BC370_2*)(&pArg3->n6150);
    int nLocal4;
    if (nArg7 > 3)
    {
        nLocal4 = nArg7;
    }
    else
    {
        nLocal4 = 3;
    }
    unsigned char nLocal5 = *(unsigned char*)((char*)&nLocal4 + 0);
    int nLocal6 = ((unsigned char*)g_0000000148A32930)[nLocal5];
    int nLocal7 = ((unsigned char*)g_0000000148A32920)[nLocal5];
    sub_00000001444AFDD0((Object_1444AFDD0*)pArg1, (Object_1444AFDD0_4*)pLocal2, (Object_1444AFD10_3*)pArg3, nArg4, nArg5, nArg7);
    Object_1444BC370_3* pLocal8 = (Object_1444BC370_3*)((long long*)pLocal3->p1A8)[0];
    pLocal8->n00 = nArg7;
    int nLocal9 = 0;
    char aLocal11[48];
    char aLocal12[48];
    for (; nLocal9 < 3; ++nLocal9)
    {
        Object_1444BC370_5* pLocal10 = (Object_1444BC370_5*)(&((Object_1444BC370_4*)pLocal3)[nLocal9]);
        memcpy(&aLocal11[nLocal6 * nLocal9], pLocal10->p40, (unsigned long long)(long long)nLocal6 >> pLocal10->n08);
        memcpy(&aLocal12[nLocal7 * nLocal9], pLocal10->p48, (unsigned long long)(long long)nLocal7 >> pLocal10->n0C);
    }
    if (pArg1->n2D43C == 3 && pLocal1->n10E8 && sub_00000001444ADDB0(pLocal8->n04))
    {
        pArg3->n63EC = sub_00000001444CA900(pArg1->pB23D0);
    }
    if (!pLocal1->n338)
    {
        sub_00000001444BC2E0(pArg1, pArg3, pArg6, nArg7, pArg8);
    }
    else
    {
        if (sub_00000001444ACFB0(&pLocal1->n10E8, pLocal8->n04, 3))
        {
            sub_00000001444B46E0(pArg3, pLocal1->n36C, pArg6, nArg7);
        }
        else
        {
            if (nArg7 >= 3)
            {
                sub_0000000144500C10(pArg1, pArg3, pArg2, nArg4, nArg5, pArg6, nArg7, pArg8);
            }
            else
            {
                sub_0000000144504150(pArg1, pArg3, nArg4, nArg5, pArg6, nArg7, pArg8);
            }
        }
    }
    sub_00000001444B01C0((Object_1444B01C0*)pLocal1, (Object_1444B01C0_1*)pLocal3, nArg4, nArg5, nArg7);
    nLocal9 = 0;
    for (; nLocal9 < 3; ++nLocal9)
    {
        Object_1444BC370_7* pLocal13 = (Object_1444BC370_7*)(&((Object_1444BC370_4*)pLocal3)[nLocal9]);
        memcpy(pLocal13->p40, &aLocal11[nLocal6 * nLocal9], (unsigned long long)(long long)nLocal6 >> pLocal13->n08);
        memcpy(pLocal13->p48, &aLocal12[nLocal7 * nLocal9], (unsigned long long)(long long)nLocal7 >> pLocal13->n0C);
    }
    if (pArg6->n00 == 0x7FFFFFFF)
    {
        sub_00000001444AA0C0((Object_1444AA0C0*)pArg6);
    }
    pArg8->n300 = pArg6->n00;
    pArg8->p308 = pArg6->p08;
}
