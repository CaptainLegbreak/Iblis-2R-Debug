// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9AAC0;
struct Object_143F9AAC0_1;
struct Object_143F9AAC0_2;
struct Object_143F9AAC0_3;
struct Object_143F9AAC0_4;
struct Object_143F9AAC0_5;
struct Object_143F9AAC0_6;
struct Object_143F9AAC0_7;
struct Object_143F9AAC0_8;
struct Object_143F9AAC0
{
    void* _unk0x00[3];
};
struct Object_143F9AAC0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    Object_143F9AAC0_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_143F9AAC0_2
{
    char _unk0x00[0x30];
    long long a30[1];
};
struct Object_143F9AAC0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F9AAC0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9AAC0_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern char g_00000001489D7428[];   // 0x00000001489D7428
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000143F9B350(int);   // 0x0000000143F9B350

// 0x0000000143F9AAC0
void sub_0000000143F9AAC0(Object_143F9AAC0_1* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_143F9AAC0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001489D7428, 1);
    unsigned int nLocal2 = nArg2;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        Object_143F9AAC0_6* pLocal3 = (Object_143F9AAC0_6*)((int*)pArg1->p00 + (pArg1->n0C * (nLocal2 * 2)));
        Object_143F9AAC0_8* pLocal4 = (Object_143F9AAC0_8*)((int*)pArg1->p00 + (pArg1->n0C * (nLocal2 * 2 + 1)));
        unsigned long long nLocal5 = pArg1->p10->a30[0] + (unsigned long long)(pArg1->n18 * (nLocal2 * 2));
        unsigned long long nLocal6 = pArg1->p10->a30[0] + (unsigned long long)(pArg1->n18 * (nLocal2 * 2 + 1));
        unsigned long long nLocal7 = pArg1->p10->a30[1] + (unsigned long long)(pArg1->n1C * nLocal2);
        unsigned long long nLocal8 = pArg1->p10->a30[2] + (unsigned long long)(pArg1->n20 * nLocal2);
        unsigned int nLocal9 = 0;
        for (; nLocal9 < pArg1->n08; ++nLocal9)
        {
            int nLocal10 = ((Object_143F9AAC0_3*)nLocal7)->n00 - 128;
            ++nLocal7;
            int nLocal11 = nLocal10;
            int nLocal12 = ((Object_143F9AAC0_4*)nLocal8)->n00 - 128;
            ++nLocal8;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13 * 409 + 128;
            int nLocal15 = -(nLocal13 * 208) - nLocal11 * 100 + 128;
            int nLocal16 = nLocal11 * 516 + 128;
            int nLocal17 = (((Object_143F9AAC0_5*)nLocal5)->n00 - 16) * 298;
            ++nLocal5;
            int nLocal18 = nLocal17;
            int nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            int nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            int nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            int nLocal22 = 255;
            pLocal3->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal3 = (Object_143F9AAC0_6*)(&pLocal3->n04);
            int nLocal23 = (((Object_143F9AAC0_7*)nLocal6)->n00 - 16) * 298;
            ++nLocal6;
            nLocal18 = nLocal23;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal4->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal4 = (Object_143F9AAC0_8*)(&pLocal4->n04);
            int nLocal24 = (((Object_143F9AAC0_5*)nLocal5)->n00 - 16) * 298;
            ++nLocal5;
            nLocal18 = nLocal24;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal3->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal3 = (Object_143F9AAC0_6*)(&pLocal3->n04);
            int nLocal25 = (((Object_143F9AAC0_7*)nLocal6)->n00 - 16) * 298;
            ++nLocal6;
            nLocal18 = nLocal25;
            nLocal19 = sub_0000000143F9B350(nLocal18 + nLocal14);
            nLocal20 = sub_0000000143F9B350(nLocal18 + nLocal15);
            nLocal21 = sub_0000000143F9B350(nLocal18 + nLocal16);
            nLocal22 = 255;
            pLocal4->n00 = nLocal22 << 24 | nLocal21 << 16 | nLocal20 << 8 | nLocal19;
            pLocal4 = (Object_143F9AAC0_8*)(&pLocal4->n04);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
