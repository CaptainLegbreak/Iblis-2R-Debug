// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444572F0;
struct Object_1444572F0_1;
struct Object_144457420_1;
struct Object_144457420_2;
struct Object_1444574A0_1;
struct Object_1444574A0_2;
struct Object_1444574A0_3;
struct Object_1444579A0;
struct Object_144457A80;
struct Object_144457A80_1;
struct Object_144457B00;
struct Object_144457B00_1;
struct Object_144457B00_2;
struct Object_144457B00_3;
struct Object_144457B00_4;
struct Object_144457B00_5;
struct Object_144457B00_6;
struct Object_144457B00_7;
struct Object_144457B00_8;
struct Object_144457B00_9;
struct Object_144457B00_10;
struct Object_144457B00_11;
struct Object_144457B00_12;
struct Object_144457B00_13;
struct Object_144457B00_1
{
    long long _unk0x00[1038];
};
struct Object_144457B00_4
{
    long long _unk0x00[16];
};
struct Object_144457B00
{
    char _unk0x00[0x2018];
    Object_144457B00_1 a2018[2];
    char _unk0x60F8[0x58];
    Object_144457B00_4 a6150[5];
    char _unk0x63D0[0xC];
    int n63DC;                          // 0x63DC
    char _unk0x63E0[0x70];
    unsigned char n6450;                // 0x6450
    char _unk0x6451[0x2F];
    void* p6480;                        // 0x6480
    char _unk0x6488[0x38];
    unsigned char n64C0;                // 0x64C0
};
struct Object_144457B00_3
{
    long long _unk0x00[2];
};
struct Object_144457B00_2
{
    char _unk0x00[0x20];
    Object_144457B00_3 a20[1];
};
struct Object_144457B00_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_144457B00_6
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144457B00_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144457B00_8
{
    Object_144457B00_8() = default; Object_144457B00_8(int);
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_144457B00_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_144457B00_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_144457B00_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144457B00_13
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_144457B00_12
{
    Object_144457B00_13 a00[1];
};

void* sub_00000001444572F0(Object_1444572F0*, Object_1444572F0_1*);   // 0x00000001444572F0
int sub_0000000144457420(Object_144457420_1*, Object_144457420_2*, void*, void*, int);   // 0x0000000144457420
int sub_00000001444574A0(Object_1444574A0_3*, Object_1444574A0_1*, Object_1444574A0_2*, int);   // 0x00000001444574A0
int sub_00000001444579A0(Object_1444579A0*, int, int, int);   // 0x00000001444579A0
int sub_0000000144457A80(Object_144457A80_1*, Object_144457A80*);   // 0x0000000144457A80

extern Object_144457B00_12 g_0000000148A41DF8[];   // 0x0000000148A41DF8

// 0x0000000144457B00
void sub_0000000144457B00(Object_144457B00* pArg1, Object_144457B00_6* pArg2, int nArg3, Object_144457B00_11* pArg4, Object_144457B00_7* pArg5, void* pArg6)
{
    Object_144457B00_9* pLocal1 = (Object_144457B00_9*)(&pArg1->a2018[0]);
    Object_144457B00_10* pLocal2 = (Object_144457B00_10*)(&((Object_144457B00_2*)(&pArg1->a6150[0]))->a20[0]);
    Object_144457B00_5 tLocal3;
    tLocal3.n00 = (unsigned short)(pArg2->n00 >> 3);
    tLocal3.n02 = (unsigned short)(pArg2->n02 >> 3);
    int nLocal4 = pArg5->n00;
    int nLocal5 = pArg5->n02;
    Object_144457B00_8 tLocal6;
    tLocal6.n04 = *(unsigned short*)((char*)&nLocal4 + 0);
    tLocal6.n06 = *(unsigned short*)((char*)&nLocal5 + 0);
    int nLocal7;
    ((int*)pArg6)[0] = ((int (*)(void*, int, void*, int, void*))pArg4->p10)(pLocal1->p00, pLocal1->n08, sub_00000001444572F0((Object_1444572F0*)pLocal2, (Object_1444572F0_1*)(&tLocal6.n04)), pLocal2->n08, &nLocal7) + sub_00000001444574A0((Object_1444574A0_3*)pArg1, (Object_1444574A0_1*)(&tLocal6.n04), (Object_1444574A0_2*)(&tLocal3), nArg3);
    int nLocal8;
    if (sub_00000001444579A0((Object_1444579A0*)(&pArg1->n64C0), nLocal4, nLocal5, 1))
    {
        nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            tLocal6.n08 = (unsigned short)(nLocal4 + g_0000000148A41DF8->a00[nLocal8].n00);
            tLocal6.n0A = (unsigned short)(nLocal5 + g_0000000148A41DF8->a00[nLocal8].n02);
            ((int*)pArg6)[nLocal8 + 1] = ((int (*)(void*, int, void*, int, void*))pArg4->p10)(pLocal1->p00, pLocal1->n08, sub_00000001444572F0((Object_1444572F0*)pLocal2, (Object_1444572F0_1*)(&tLocal6.n08)), pLocal2->n08, &nLocal7) + sub_0000000144457420((Object_144457420_1*)(&tLocal6.n08), (Object_144457420_2*)(&tLocal3), &pArg1->n6450, pArg1->p6480, pArg1->n63DC);
        }
        return;
    }
    nLocal8 = 0;
    for (; nLocal8 < 4; ++nLocal8)
    {
        tLocal6.n00 = (unsigned short)(nLocal4 + g_0000000148A41DF8->a00[nLocal8].n00);
        tLocal6.n02 = (unsigned short)(nLocal5 + g_0000000148A41DF8->a00[nLocal8].n02);
        if (!sub_0000000144457A80((Object_144457A80_1*)(&pArg1->n64C0), (Object_144457A80*)(&tLocal6)))
        {
            ((int*)pArg6)[nLocal8 + 1] = 0x7FFFFFFF;
        }
        else
        {
            ((int*)pArg6)[nLocal8 + 1] = ((int (*)(void*, int, void*, int, void*))pArg4->p10)(pLocal1->p00, pLocal1->n08, sub_00000001444572F0((Object_1444572F0*)pLocal2, (Object_1444572F0_1*)(&tLocal6)), pLocal2->n08, &nLocal7) + sub_0000000144457420((Object_144457420_1*)(&tLocal6), (Object_144457420_2*)(&tLocal3), &pArg1->n6450, pArg1->p6480, pArg1->n63DC);
        }
    }
}
