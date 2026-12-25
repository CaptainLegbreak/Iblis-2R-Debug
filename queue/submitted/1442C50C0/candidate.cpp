// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442C2040;
struct Object_1442C2080;
struct Object_1442C2190;
struct Object_1442C46F0;
struct Object_1442C46F0_2;
struct Object_1442C46F0_4;
struct Object_1442C46F0_5;
struct Object_1442C46F0_7;
struct Object_1442C46F0_8;
struct Object_1443C56D0_1;
struct Object_1443C56D0_3;
struct Object_1442C50C0;
struct Object_1442C50C0_1;
struct Object_1442C50C0_2;
struct Object_1442C50C0_3;
struct Object_1442C50C0_4;
struct Object_1442C50C0_5;
struct Object_1442C50C0_6;
struct Object_1442C50C0_7;
struct Object_1442C50C0_8;
struct Object_1442C50C0_9;
struct Object_1442C50C0_10;
struct Object_1442C50C0_11;
struct Object_1442C50C0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x38];
    long long a1E8[15];
    void* p260;                         // 0x260
};
struct Object_1442C50C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6];
    unsigned char n07;                  // 0x07
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1442C50C0_3
{
    long long _unk0x00[14];
};
struct Object_1442C50C0_2
{
    char _unk0x00[0x450];
    Object_1442C50C0_3 a450[154];
    char _unk0x47B0[0x38];
    void* p47E8;                        // 0x47E8
    char _unk0x47F0[0x28];
    int n4818;                          // 0x4818
    char _unk0x481C[0xC];
    void* p4828;                        // 0x4828
};
struct Object_1442C50C0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1442C50C0_6
{
    long long _unk0x00[26];
};
struct Object_1442C50C0_5
{
    char _unk0x00[0x40];
    Object_1442C50C0_6 a40[1];
};
struct Object_1442C50C0_7
{
    long long _unk0x00[16];
};
struct Object_1442C50C0_9
{
    long long _unk0x00[2];
};
struct Object_1442C50C0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    Object_1442C50C0_9 a20[5];
    unsigned short n70;                 // 0x70
    unsigned short n72;                 // 0x72
};
struct Object_1442C50C0_11
{
    long long _unk0x00[2];
};
struct Object_1442C50C0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    Object_1442C50C0_11 a20[5];
    unsigned short n70;                 // 0x70
    unsigned short n72;                 // 0x72
};

extern char g_0000000149CAA980[];   // 0x0000000149CAA980
extern void* g_0000000149CB30E8[];   // 0x0000000149CB30E8
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C2040(Object_1442C2040*);   // 0x00000001442C2040
int sub_00000001442C2080(Object_1442C2080*);   // 0x00000001442C2080
int sub_00000001442C2190(Object_1442C2190*);   // 0x00000001442C2190
void sub_00000001442C46F0(void*, Object_1442C46F0_4*, int, int, int, int, int, int, int, int, int, void*, Object_1442C46F0_5*, Object_1442C46F0_8*, Object_1442C46F0*, Object_1442C46F0_7*, Object_1442C46F0_2*, int, int);   // 0x00000001442C46F0
int sub_00000001443C56D0(Object_1443C56D0_1*, Object_1443C56D0_3*, int, int);   // 0x00000001443C56D0
void sub_00000001443C5F80(void*, int, void*, int, int, void*);   // 0x00000001443C5F80

// 0x00000001442C50C0
void sub_00000001442C50C0(Object_1442C50C0_2* pArg1, Object_1442C50C0* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4 << 3;
    int nLocal2 = nArg3 << 3;
    Object_1442C50C0_1* pLocal3 = (Object_1442C50C0_1*)((long long*)pArg2->p1A8)[0];
    void* pLocal4 = (void*)((long long*)g_0000000149CB30E8)[(unsigned int)pLocal3->n07];
    unsigned char nLocal5 = pLocal3->n00;
    int nLocal6 = sub_00000001442C2190((Object_1442C2190*)pLocal3);
    void* pLocal7 = pArg1->n4818 ? pArg1->p4828 : 0;
    int nLocal8 = 0;
    for (; nLocal8 < nLocal6 + 1; ++nLocal8)
    {
        char nLocal9 = (char)pLocal3->a08[nLocal8];
        Object_1442C50C0_4* pLocal10 = (Object_1442C50C0_4*)(&pArg1->a450[nLocal9 - 1]);
        void* pLocal11 = &pLocal10->n10;
        int nLocal12 = pLocal10->n00;
        Object_1442C50C0_5* pLocal13 = (Object_1442C50C0_5*)pArg1->p47E8;
        void* pLocal14 = &pLocal13->a40[nLocal12];
        if (!sub_00000001442C2040((Object_1442C2040*)pLocal11))
        {
            sub_00000001442AECE0((Object_1442AECE0*)pArg2->p260, 5, g_0000000149CAA980);
        }
        int nLocal15 = sub_00000001442C2080((Object_1442C2080*)pLocal11);
        sub_00000001443C5F80(pArg2, nLocal8, pLocal10->p08, nArg3, nArg4, nLocal15 ? pLocal11 : 0);
        pArg2->a1E8[nLocal8] = (long long)pLocal10;
        int nLocal16;
        if (nLocal5 < 3)
        {
            nLocal16 = 0;
            for (; nLocal16 < 3; ++nLocal16)
            {
                Object_1442C50C0_8* pLocal17 = (Object_1442C50C0_8*)(&((Object_1442C50C0_7*)pArg2)[nLocal16]);
                void* pLocal18 = &pLocal17->n10;
                int nLocal19 = pLocal17->n70;
                int nLocal20 = pLocal17->n72;
                int nLocal21 = nLocal19 << 2;
                int nLocal22 = nLocal20 << 2;
                void* pLocal23 = &pLocal17->a20[nLocal8];
                int nLocal24 = 0;
                int nLocal25 = 0;
                for (; nLocal25 < nLocal20; ++nLocal25)
                {
                    int nLocal26 = 0;
                    for (; nLocal26 < nLocal19; ++nLocal26)
                    {
                        int nLocal27 = nLocal24;
                        int nLocal28 = sub_00000001443C56D0((Object_1443C56D0_1*)pLocal17, (Object_1443C56D0_3*)pLocal3, nLocal8, nLocal27);
                        ++nLocal24;
                        sub_00000001442C46F0(pLocal7, (Object_1442C46F0_4*)pArg2, nLocal16, nLocal21, nLocal22, nLocal26 << 2, nLocal25 << 2, 4, 4, nLocal1, nLocal2, pLocal4, (Object_1442C46F0_5*)pLocal11, (Object_1442C46F0_8*)pLocal23, (Object_1442C46F0*)pLocal18, (Object_1442C46F0_7*)(&nLocal28), (Object_1442C46F0_2*)pLocal14, nLocal15, nLocal8);
                    }
                }
            }
        }
        else
        {
            int nLocal29 = pLocal3->a0C[nLocal8];
            nLocal16 = 0;
            for (; nLocal16 < 3; ++nLocal16)
            {
                Object_1442C50C0_10* pLocal30 = (Object_1442C50C0_10*)(&((Object_1442C50C0_7*)pArg2)[nLocal16]);
                void* pLocal31 = &pLocal30->n10;
                int nLocal32 = pLocal30->n70;
                int nLocal33 = pLocal30->n72;
                int nLocal34 = nLocal32 << 2;
                int nLocal35 = nLocal33 << 2;
                void* pLocal36 = &pLocal30->a20[nLocal8];
                sub_00000001442C46F0(pLocal7, (Object_1442C46F0_4*)pArg2, nLocal16, nLocal34, nLocal35, 0, 0, nLocal34, nLocal35, nLocal1, nLocal2, pLocal4, (Object_1442C46F0_5*)pLocal11, (Object_1442C46F0_8*)pLocal36, (Object_1442C46F0*)pLocal31, (Object_1442C46F0_7*)(&nLocal29), (Object_1442C46F0_2*)pLocal14, nLocal15, nLocal8);
            }
        }
    }
}
