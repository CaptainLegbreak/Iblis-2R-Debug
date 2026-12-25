// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F8B20_1;
struct Object_1443F8B20_4;
struct Object_1443FDB40;
struct Object_1443FDB40_3;
struct Object_1443FDB40_4;
struct Object_1443FDB40_5;
struct Object_1443FDB40_6;
struct Object_1443FDB40_7;
struct Object_1443FDE00;
struct Object_1443FDE00_1;
struct Object_1443FDE00_2;
struct Object_1443FDE00_3;
struct Object_1443FDE00_4;
struct Object_1443FDE00_5;
struct Object_1443FDE00_6;
struct Object_1443FDE00_7;
struct Object_1443FDE00_8;
struct Object_1443FDE00_9;
struct Object_1443FDE00
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x27B];
    int n63CC;                          // 0x63CC
    char _unk0x63D0[0x18];
    int n63E8;                          // 0x63E8
    int n63EC;                          // 0x63EC
    char _unk0x63F0[0xDCF8];
    unsigned char n140E8;               // 0x140E8
};
struct Object_1443FDE00_5
{
    long long _unk0x00[50];
};
struct Object_1443FDE00_1
{
    char _unk0x00[0x29148];
    int n29148;                         // 0x29148
    char _unk0x2914C[0x89164];
    int aB22B0[9218];
    Object_1443FDE00_5 aBB2B8[1];
};
struct Object_1443FDE00_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
};
struct Object_1443FDE00_3
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443FDE00_4
{
    long long _unk0x00[5];
};
struct Object_1443FDE00_6
{
    int n00;                            // 0x00
};
struct Object_1443FDE00_7
{
    int n00;                            // 0x00
};
struct Object_1443FDE00_8
{
    void* p00;                          // 0x00
};
struct Object_1443FDE00_9
{
    int n00;                            // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001443F8B20(Object_1443F8B20_1*, Object_1443F8B20_4*, int, int, int, int);   // 0x00000001443F8B20
int sub_00000001443FDB40(Object_1443FDB40_7*, Object_1443FDB40*, Object_1443FDB40_3*, Object_1443FDB40_4*, Object_1443FDB40_6*, Object_1443FDB40_5*, unsigned char, void*);   // 0x00000001443FDB40

// 0x00000001443FDE00
void* sub_00000001443FDE00(Object_1443FDE00_1* pArg1, Object_1443FDE00* pArg2, void* pArg3, Object_1443FDE00_6* pArg4, Object_1443FDE00_7* pArg5, Object_1443FDE00_8* pArg6, Object_1443FDE00_9* pArg7, unsigned char nArg8, unsigned char nArg9)
{
    Object_1443FDE00_3* pLocal1 = (Object_1443FDE00_3*)(&pArg2->n6150);
    unsigned char nLocal2 = 0;
    void* pLocal3 = (void*)0x7FFFFFFFFFFFFFFFULL;
    memset(&pArg2->n140E8, 0, 12);
    unsigned char nLocal4 = 0;
    for (; nLocal4 <= 9; ++nLocal4)
    {
        if (!(pArg1->aB22B0[nArg9] & 1 << nLocal4))
        {
            continue;
        }
        ((Object_1443FDE00_2*)((long long*)pLocal1->p1A8)[0])->n06 = nLocal4;
        int nLocal7;
        void* pLocal6;
        void* pLocal8;
        int nLocal5;
        if (!sub_00000001443FDB40((Object_1443FDB40_7*)pArg1, (Object_1443FDB40*)pArg2, (Object_1443FDB40_3*)(&nLocal5), (Object_1443FDB40_4*)(&pLocal6), (Object_1443FDB40_6*)(&nLocal7), (Object_1443FDB40_5*)(&pLocal8), nArg8, pLocal3))
        {
            continue;
        }
        int nLocal9 = nLocal5 + ((int*)((Object_1443FDE00_4*)(&pArg1->aBB2B8[pArg1->n29148]) + (((Object_1443FDE00_2*)((long long*)pLocal1->p1A8)[0])->n01)))[nLocal4];
        void* pLocal10 = (void*)(((long long)nLocal9 * (long long)pArg2->n63EC + 256 >> 9) + ((long long)pLocal6 << pArg2->n63E8));
        if ((long long)pLocal10 < (long long)pLocal3)
        {
            nLocal2 = nLocal4;
            pLocal3 = pLocal10;
            pArg4->n00 = nLocal9;
            pArg5->n00 = nLocal5;
            pArg6->p00 = pLocal6;
            pArg7->n00 = nLocal7;
            if (!pArg2->n63CC)
            {
                sub_00000001443F8B20((Object_1443F8B20_1*)pArg2, (Object_1443F8B20_4*)pArg3, 2, 0, 1, 3);
            }
        }
    }
    ((Object_1443FDE00_2*)((long long*)pLocal1->p1A8)[0])->n06 = nLocal2;
    return pLocal3;
}
