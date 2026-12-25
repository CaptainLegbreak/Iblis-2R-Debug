// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AC1F0;
struct Object_1444AC1F0_1;
struct Object_1444AC1F0_2;
struct Object_1444AC1F0_3;
struct Object_1444AC1F0
{
    char _unk0x00[0x370];
    int n370;                           // 0x370
    int n374;                           // 0x374
    char _unk0x378[0xD70];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                          // 0x452C
};
struct Object_1444AC1F0_1
{
    long long _unk0x00[15];
};
struct Object_1444AC1F0_3
{
    long long _unk0x00[195];
};
struct Object_1444AC1F0_2
{
    char _unk0x00[0x78];
    int a78[6];
    Object_1444AC1F0_3 a90[1];
};

extern char g_0000000148A46B88[];   // 0x0000000148A46B88
int sub_00000001443C3850(void*, int, int);   // 0x00000001443C3850
int sub_00000001444A9D10(int, int, int);   // 0x00000001444A9D10
int sub_00000001444AC160(int, int);   // 0x00000001444AC160

// 0x00000001444AC1F0
void sub_00000001444AC1F0(Object_1444AC1F0* pArg1, Object_1444AC1F0_2* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        int nLocal2 = sub_00000001444A9D10(sub_00000001443C3850(&pArg1->n10E8, nLocal1, pArg1->n370) + pArg1->n374, 0, 255);
        int nLocal3 = sub_00000001444AC160(nLocal2, pArg1->n452C);
        int nLocal4 = 0;
        for (; nLocal4 < 13; ++nLocal4)
        {
            int nLocal5 = nLocal3 * ((unsigned char*)g_0000000148A46B88)[nLocal4];
            int nLocal6 = 0x7FFFFFFF / nLocal5;
            int nLocal7;
            if (nLocal4 >= 3)
            {
                nLocal7 = 0;
                for (; nLocal7 < 30; ++nLocal7)
                {
                    ((int*)((Object_1444AC1F0_1*)(&pArg2->a90[nLocal1]) + nLocal4))[nLocal7] = ((int*)pArg2)[nLocal7] < nLocal6 ? ((int*)pArg2)[nLocal7] * nLocal5 / 4 : 0x7FFFFFFF;
                }
            }
            else
            {
                nLocal7 = 0;
                for (; nLocal7 < 6; ++nLocal7)
                {
                    ((int*)((Object_1444AC1F0_1*)(&pArg2->a90[nLocal1]) + nLocal4))[nLocal7] = pArg2->a78[nLocal7] < nLocal6 ? pArg2->a78[nLocal7] * nLocal5 / 4 : 0x7FFFFFFF;
                }
            }
        }
    }
}
