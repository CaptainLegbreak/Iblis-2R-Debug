// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CBFA0;
struct Object_1444CBFA0_1;
struct Object_1444CBAE0;
struct Object_1444CBAE0_1;
struct Object_1444CBAE0_2;
struct Object_1444CBAE0_3;
struct Object_1444CBAE0_4;
struct Object_1444CBAE0_5;
struct Object_1444CBAE0_6;
struct Object_1444CBAE0_7;
struct Object_1444CBAE0_8;
struct Object_1444CBAE0
{
    char _unk0x00[0x1ADE8];
    void* p1ADE8;                       // 0x1ADE8
    void* p1ADF0;                       // 0x1ADF0
    void* p1ADF8;                       // 0x1ADF8
};
struct Object_1444CBAE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1444CBAE0_2
{
    long long _unk0x00[511];
};
struct Object_1444CBAE0_3
{
    long long _unk0x00[101];
};
struct Object_1444CBAE0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xFCF];
    long long aFD8[1];
};
struct Object_1444CBAE0_5
{
    char _unk0x00[0x328];
    unsigned char n328;                 // 0x328
};
struct Object_1444CBAE0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xFCF];
    long long aFD8[1];
};
struct Object_1444CBAE0_7
{
    char _unk0x00[0xFF8];
    unsigned char nFF8;                 // 0xFF8
};
struct Object_1444CBAE0_8
{
    char _unk0x00[0x2E0];
    int n2E0;                           // 0x2E0
    char _unk0x2E4[0xD14];
};

extern char g_0000000148A48EB8[];   // 0x0000000148A48EB8
extern char g_0000000149CBC5A8[];   // 0x0000000149CBC5A8
extern char g_0000000149CBC5D0[];   // 0x0000000149CBC5D0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001444CBFA0(Object_1444CBFA0_1*, int, Object_1444CBFA0*);   // 0x00000001444CBFA0
void sub_00000001444CC4E0(void*, void*, int);   // 0x00000001444CC4E0

// 0x00000001444CBAE0
void sub_00000001444CBAE0(Object_1444CBAE0_1* pArg1, Object_1444CBAE0* pArg2)
{
    int nLocal1 = 64;
    int nLocal2 = 85;
    int nLocal3 = 0;
    int nLocal4 = 1;
    sub_00000001442BA720(pArg2->p1ADE8);
    do
    {
        pArg2->p1ADE8 = sub_00000001442BA5D0((void*)(long long)nLocal1, (void*)808);
        if (!pArg2->p1ADE8)
        {
            sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC5A8);
        }
    } while (false);
    sub_00000001442BA720(pArg2->p1ADF0);
    do
    {
        pArg2->p1ADF0 = sub_00000001442BA5D0((void*)(long long)nLocal2, (void*)4088);
        if (!pArg2->p1ADF0)
        {
            sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CBC5D0);
        }
    } while (false);
    Object_1444CBAE0_7* pLocal5 = (Object_1444CBAE0_7*)(&((Object_1444CBAE0_2*)pArg2->p1ADF0)[0]);
    Object_1444CBAE0_5* pLocal6 = (Object_1444CBAE0_5*)(&((Object_1444CBAE0_3*)pArg2->p1ADE8)[0]);
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, 1, (Object_1444CBFA0*)((Object_1444CBAE0_3*)pArg2->p1ADE8 + nLocal7));
    }
    nLocal3 = 0;
    int nLocal9;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        Object_1444CBAE0_4* pLocal8 = (Object_1444CBAE0_4*)((Object_1444CBAE0_2*)pArg2->p1ADF0 + nLocal3);
        pLocal8->n08 = ((unsigned char*)g_0000000148A48EB8)[0];
        sub_00000001444CC4E0(pArg1, pLocal8, 4);
        pLocal8->aFD8[0] = (long long)pLocal6;
        pLocal6 = (Object_1444CBAE0_5*)(&pLocal6->n328);
        nLocal9 = 1;
        for (; nLocal9 < 4; ++nLocal9)
        {
            pLocal8->aFD8[nLocal9] = pLocal8->aFD8[0];
        }
    }
    int nLocal10 = 16;
    for (; nLocal10 > 0; nLocal10 >>= 2)
    {
        nLocal7 = 0;
        for (; nLocal7 < nLocal10; ++nLocal7)
        {
            Object_1444CBAE0_6* pLocal11 = (Object_1444CBAE0_6*)((Object_1444CBAE0_2*)pArg2->p1ADF0 + nLocal3);
            sub_00000001444CC4E0(pArg1, pLocal11, 4 << (nLocal4 << 1));
            pLocal11->n08 = ((unsigned char*)g_0000000148A48EB8)[nLocal4];
            nLocal9 = 0;
            for (; nLocal9 < 4; ++nLocal9)
            {
                pLocal11->aFD8[nLocal9] = (long long)pLocal5;
                pLocal5 = (Object_1444CBAE0_7*)(&pLocal5->nFF8);
            }
            ++nLocal3;
        }
        ++nLocal4;
    }
    pArg2->p1ADF8 = (Object_1444CBAE0_2*)pArg2->p1ADF0 + (nLocal2 - 1);
    ((Object_1444CBAE0_8*)pArg2->p1ADF8)[0].n2E0 = 2;
}
