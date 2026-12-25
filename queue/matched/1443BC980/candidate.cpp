// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BC940;
struct Object_1443BE000;
struct Object_1443BE000_2;
struct Object_1443BC980;
struct Object_1443BC980_1;
struct Object_1443BC980_2;
struct Object_1443BC980_3;
struct Object_1443BC980_4;
struct Object_1443BC980_5;
struct Object_1443BC980_6;
struct Object_1443BC980_7;
struct Object_1443BC980_8;
struct Object_1443BC980_9;
struct Object_1443BC980_10;
struct Object_1443BC980_11;
struct Object_1443BC980
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char n03;                           // 0x03
};
struct Object_1443BC980_1
{
    char _unk0x00[0x460];
    unsigned char n460;                 // 0x460
    char _unk0x461[0xC57];
    unsigned char n10B8;                // 0x10B8
};
struct Object_1443BC980_3
{
    long long _unk0x00[1];
};
struct Object_1443BC980_4
{
    char _unk0x00[0x2];
};
struct Object_1443BC980_5
{
    char _unk0x00[0x2];
};
struct Object_1443BC980_2
{
    char _unk0x00[0x20];
    Object_1443BC980_3 a20[4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    Object_1443BC980_4 a48[4];
    Object_1443BC980_5 a50[4];
    unsigned char n58;                  // 0x58
};
struct Object_1443BC980_6
{
    void* p00;                          // 0x00
};
struct Object_1443BC980_7
{
    void* p00;                          // 0x00
};
struct Object_1443BC980_8
{
    unsigned short n00;                 // 0x00
};
struct Object_1443BC980_9
{
    unsigned short n00;                 // 0x00
};
struct Object_1443BC980_10
{
    void* p00;                          // 0x00
};
struct Object_1443BC980_11
{
    unsigned short n00;                 // 0x00
};

extern long long g_0000000148A31258[];   // 0x0000000148A31258
extern long long g_0000000148A31278[];   // 0x0000000148A31278
extern long long g_0000000148A312A0[];   // 0x0000000148A312A0
extern long long g_0000000148A31310[];   // 0x0000000148A31310
extern unsigned short g_0000000148A31378[];   // 0x0000000148A31378
extern long long g_0000000148A31380[];   // 0x0000000148A31380
extern unsigned short g_0000000148A313E8[];   // 0x0000000148A313E8
extern unsigned short g_0000000148A313F0[];   // 0x0000000148A313F0
extern unsigned short g_0000000148A31410[];   // 0x0000000148A31410
extern unsigned short g_0000000148A31430[];   // 0x0000000148A31430
extern char g_0000000148A31490[];   // 0x0000000148A31490
extern "C" void* memset(void*, int, unsigned long long);
int sub_00000001443BA580(void*);   // 0x00000001443BA580
bool sub_00000001443BA5C0(unsigned char, unsigned char, int, int);   // 0x00000001443BA5C0
void* sub_00000001443BC940(Object_1443BC940*, int, int);   // 0x00000001443BC940
bool sub_00000001443BE000(Object_1443BE000*, Object_1443BE000_2*);   // 0x00000001443BE000

// 0x00000001443BC980
void sub_00000001443BC980(Object_1443BC980_1* pArg1, Object_1443BC980* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = pArg2->n00;
    unsigned char nLocal2 = pArg2->n02;
    void* pLocal3 = &pArg1->n460;
    int nLocal4 = sub_00000001443BE000((Object_1443BE000*)pLocal3, (Object_1443BE000_2*)pArg2);
    unsigned char nLocal5 = (unsigned char)sub_00000001443BA5C0(nLocal2, nLocal1, 1, 1);
    Object_1443BC980_2* pLocal6 = (Object_1443BC980_2*)sub_00000001443BC940((Object_1443BC940*)(&pArg1->n10B8), nArg3, nArg4);
    Object_1443BC980_7* pLocal7 = (Object_1443BC980_7*)((void**)pLocal6 + ((unsigned int)nLocal2));
    Object_1443BC980_6* pLocal8 = (Object_1443BC980_6*)(&pLocal6->a20[(unsigned int)nLocal2]);
    Object_1443BC980_10* pLocal9 = (Object_1443BC980_10*)(&pLocal6->n40);
    Object_1443BC980_9* pLocal10 = (Object_1443BC980_9*)(&pLocal6->a48[(unsigned int)nLocal5]);
    Object_1443BC980_8* pLocal11 = (Object_1443BC980_8*)(&pLocal6->a50[(unsigned int)nLocal5]);
    Object_1443BC980_11* pLocal12 = (Object_1443BC980_11*)(&pLocal6->n58);
    int nLocal13 = nArg3 & 7;
    int nLocal14 = nArg4 & 7;
    int nLocal15 = nLocal14 + nLocal13 * 8;
    int nLocal16 = (nLocal14 >> 1) + (nLocal13 >> 1) * 4;
    int nLocal17 = ((unsigned char*)((void**)g_0000000148A31490 + nLocal13))[nLocal14];
    if (!nLocal4)
    {
        return;
    }
    else
    {
        int nLocal18 = nLocal15;
        int nLocal19 = 0;
        for (; nLocal19 < nArg6; ++nLocal19)
        {
            memset((char*)pLocal6 + nLocal18 + 90, nLocal4, (long long)nArg5);
            nLocal18 += 8;
        }
    }
    pLocal8->p00 = (void*)((long long)pLocal8->p00 | ((long long*)g_0000000148A31310)[(unsigned int)nLocal1] << nLocal15);
    pLocal7->p00 = (void*)((long long)pLocal7->p00 | ((long long*)g_0000000148A312A0)[(unsigned int)nLocal1] << nLocal15);
    if (nLocal17)
    {
        pLocal11->n00 |= ((unsigned short*)g_0000000148A31410)[(unsigned int)nLocal1] << nLocal16;
        pLocal10->n00 |= ((unsigned short*)g_0000000148A313F0)[(unsigned int)nLocal1] << nLocal16;
    }
    if (pArg2->n03 && sub_00000001443BA580(pArg2))
    {
        return;
    }
    pLocal8->p00 = (void*)((long long)pLocal8->p00 | (((long long*)g_0000000148A31380)[(unsigned int)nLocal1] & ((long long*)g_0000000148A31278)[(unsigned int)nLocal2]) << nLocal15);
    pLocal7->p00 = (void*)((long long)pLocal7->p00 | (((long long*)g_0000000148A31380)[(unsigned int)nLocal1] & ((long long*)g_0000000148A31258)[(unsigned int)nLocal2]) << nLocal15);
    if (nLocal17)
    {
        pLocal11->n00 |= (((unsigned short*)g_0000000148A31430)[(unsigned int)nLocal1] & ((unsigned short*)g_0000000148A313E8)[(unsigned int)nLocal5]) << nLocal16;
        pLocal10->n00 |= (((unsigned short*)g_0000000148A31430)[(unsigned int)nLocal1] & ((unsigned short*)g_0000000148A31378)[(unsigned int)nLocal5]) << nLocal16;
    }
    if (!nLocal2)
    {
        pLocal9->p00 = (void*)((long long)pLocal9->p00 | ((long long*)g_0000000148A31380)[(unsigned int)nLocal1] << nLocal15);
    }
    if (nLocal17 && !nLocal5)
    {
        pLocal12->n00 |= (((unsigned short*)g_0000000148A31430)[(unsigned int)nLocal1] & 0xFFFF) << nLocal16;
    }
}
