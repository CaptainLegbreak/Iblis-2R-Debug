// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EEF30;
struct Object_1444EEF30_3;
struct Object_1444F0120;
struct Object_1444F0120_1;
struct Object_1444F0120_2;
struct Object_1444F0120_2
{
    char _unk0x00[0x9];
};
struct Object_1444F0120_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    char c04;                               // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
struct Object_1444F0120
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1444EEF30_3
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
    char _unk0x370[0xD78];
    unsigned char n10E8;                    // 0x10E8
};
struct Object_1444EEF30
{
    char _unk0x00[0x1B0];
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
};

extern Object_1444F0120_2 g_0000000148A30870[];   // 0x0000000148A30870
extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
void* sub_00000001444ED950(void*, void*, void*, int);   // 0x00000001444ED950
void sub_00000001444EED40(void*, unsigned char, void*);   // 0x00000001444EED40
void sub_00000001444EEF30(Object_1444EEF30_3*, Object_1444EEF30*, void*);   // 0x00000001444EEF30
int sub_00000001444EF0C0(void*, void*, int, void*, void*);   // 0x00000001444EF0C0
void sub_00000001444EF6A0(void*, void*, int);   // 0x00000001444EF6A0

// 0x00000001444F0120
void sub_00000001444F0120(Object_1444EEF30_3* pArg1, Object_1444EEF30* pArg2, Object_1444F0120_1** pArg3, void* pArg4)
{
    Object_1444F0120* pLocal1 = (Object_1444F0120*)(&pArg1->n10E8);
    Object_1444F0120_1* pLocal2 = pArg3[0];
    void* pLocal3 = pArg2->p1B8;
    void* pLocal4 = pArg2->p1B0;
    unsigned char nLocal5 = pLocal2->n00;
    if (pLocal1->n01)
        sub_00000001444EF6A0(pArg4, pLocal1, pLocal2->c04);
    sub_00000001444EF0C0(pArg1, pArg2, pLocal2->c04, pLocal2, pArg4);
    if (nLocal5 >= 3 && pArg1->n36C == 4)
        sub_00000001444EEF30(pArg1, pArg2, pArg4);
    if (nLocal5 >= 3)
        sub_00000001444EED40(pArg4, pLocal2->n01, sub_00000001444ED950(pLocal2, pLocal3, pLocal4, 0));
    else
    {
        int nLocal6 = g_0000000148A32930[(unsigned long long)(unsigned int)nLocal5];
        int nLocal7 = g_0000000148A32920[(unsigned long long)(unsigned int)nLocal5];
        for (int nLocal8 = 0; nLocal8 < 2; nLocal8 += nLocal7)
        {
            for (int nLocal9 = 0; nLocal9 < 2; nLocal9 += nLocal6)
            {
                int nLocal10 = nLocal9 + nLocal8 * 2;
                sub_00000001444EED40(pArg4, (&pLocal2[nLocal10] + 1)->n08, sub_00000001444ED950(pLocal2, pLocal3, pLocal4, nLocal10));
            }
        }
    }
    sub_00000001444EED40(pArg4, pLocal2->n06, &g_0000000148A30870[(unsigned long long)(unsigned int)pLocal2->n01]);
}
