// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F6CD0;
struct Object_1444F6CD0_2;
struct Object_1444F6050;
struct Object_1444F6050_1;
struct Object_1444F6050_2;
struct Object_1444F6050_3;
struct Object_1444F6050_4;
struct Object_1444F6050
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x267];
    void* p63B8;                        // 0x63B8
    char _unk0x63C0[0x14A20];
    Object_1444F6050_4* p1ADE0;         // 0x1ADE0
};
struct Object_1444F6050_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444F6050_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1444F6050_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x7];
    Object_1444F6050_3 a14[1];
};
struct Object_1444F6050_4
{
    char _unk0x00[0x3200];
    unsigned char n3200;                // 0x3200
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
void sub_00000001444F6CD0(Object_1444F6CD0*, void*, Object_1444F6CD0_2*, void*);   // 0x00000001444F6CD0

// 0x00000001444F6050
void sub_00000001444F6050(Object_1444F6050* pArg1)
{
    Object_1444F6050_1* pLocal1 = (Object_1444F6050_1*)(&pArg1->n6150);
    Object_1444F6050_2* pLocal2 = (Object_1444F6050_2*)((long long*)pLocal1->p1A8)[0];
    void* pLocal3 = pArg1->p63B8;
    if (pLocal2->n00 < 3)
    {
        int nLocal4 = ((unsigned char*)g_0000000148A32930)[(unsigned int)pLocal2->n00];
        int nLocal5 = ((unsigned char*)g_0000000148A32920)[(unsigned int)pLocal2->n00];
        int nLocal6 = 0;
        for (; nLocal6 < 2; nLocal6 += nLocal5)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 2; nLocal7 += nLocal4)
            {
                int nLocal8 = nLocal7 + nLocal6 * 2;
                if (pLocal2->a14[nLocal8].n00 == 13)
                {
                    sub_00000001444F6CD0((Object_1444F6CD0*)pLocal2, pLocal3, (Object_1444F6CD0_2*)((char*)pLocal2 + 24 + (long long)nLocal8 * 12), &pArg1->p1ADE0->n3200);
                }
            }
        }
        return;
    }
    if (pLocal2->n01 == 13)
    {
        sub_00000001444F6CD0((Object_1444F6CD0*)pLocal2, pLocal3, (Object_1444F6CD0_2*)(&pLocal2->n0C), &pArg1->p1ADE0->n3200);
    }
}
