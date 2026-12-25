// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140618580;
struct Object_140618580_1;
struct Object_14069E350;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_143F4B2E0;
struct Object_143F4B2E0_1;
struct Object_143F4B2E0_2;
struct Object_143F4B2E0_3;
struct Object_143F4B2E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    int n38;                            // 0x38
    int _unk0x3C;
};
struct Object_143F4B2E0_1
{
    int n00;                            // 0x00
};
struct Object_143F4B2E0_2
{
    int n00;                            // 0x00
};
struct Object_143F4B2E0_3
{
    int n00;                            // 0x00
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770

// 0x0000000143F4B2E0
void sub_0000000143F4B2E0(void* pArg1, void* pArg2, Object_143F4B2E0_1* pArg3, Object_143F4B2E0_3* pArg4)
{
    int nLocal1 = (int)(long long)sub_000000014069E350((Object_14069E350*)pArg2);
    if (nLocal1 > 0)
    {
        Object_143F4B2E0 tLocal2;
        tLocal2.p00 = sub_00000001403576C0((Object_1403576C0_1*)pArg3, (Object_1403576C0_2*)pArg4);
        GetRect((Object_1415B0990*)pArg2, (Object_1415B0990_2*)(&tLocal2.n30));
        int nLocal3 = 0;
        int nLocal4 = pArg3->n00;
        while (nLocal4 + *(int*)((char*)&tLocal2 + 0) < tLocal2.n38)
        {
            nLocal4 += *(int*)((char*)&tLocal2 + 0);
            ++nLocal3;
        }
        int nLocal5 = 0;
        int nLocal6 = 0;
        tLocal2.n10 = nLocal1 - 1;
        int nLocal7 = ((Object_143F4B2E0_2*)sub_0000000140618580((Object_140618580*)(&tLocal2.n10), (Object_140618580_1*)(&nLocal3)))->n00;
        while (nLocal6 < nLocal1)
        {
            int nLocal8 = nLocal7 - nLocal6 + 1;
            tLocal2.n14 = nLocal8 * pArg3->n00 + (nLocal8 - 1) * pArg4->n00;
            tLocal2.n18 = (tLocal2.n38 - tLocal2.n14) / 2;
            tLocal2.n08 = tLocal2.n18;
            tLocal2.n0C = nLocal5 * *(int*)((char*)&tLocal2 + 4);
            int nLocal9 = nLocal6;
            for (; nLocal9 <= nLocal7; ++nLocal9)
            {
                tLocal2.p28 = sub_00000001415B1770(pArg2, nLocal9);
                ((Object_1415B0AE0*)tLocal2.p28)->sub_00000001415B0AE0((void**)(&tLocal2.n08));
                tLocal2.n08 += *(int*)((char*)&tLocal2 + 0);
            }
            ++nLocal5;
            nLocal6 = nLocal7 + 1;
            tLocal2.n1C = nLocal6 + nLocal3;
            tLocal2.n20 = nLocal1 - 1;
            nLocal7 = ((Object_143F4B2E0_2*)sub_0000000140618580((Object_140618580*)(&tLocal2.n20), (Object_140618580_1*)(&tLocal2.n1C)))->n00;
        }
    }
}
