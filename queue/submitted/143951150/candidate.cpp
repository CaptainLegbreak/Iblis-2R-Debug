// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
struct Object_143951150;
struct Object_143951150_1;
struct Object_143951150_2;
struct Object_143951150_3;
struct Object_143951150_4;
struct Object_143951150_5;
struct Object_143951150_6;
struct Object_143951150_7;
struct Object_143951150_8;
struct Object_143951150_9;
struct Object_143951150_10;
struct Object_143951150_11;
struct Object_143951150_12;
struct Object_143951150_13;
struct Object_143951150_14;
struct Object_143951150_15;
struct Object_143951150_16;
struct Object_143951150
{
    void* p00;                          // 0x00
};
struct Object_143951150_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    char _unk0x48[0x4];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                  // 0x50
};
struct Object_143951150_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_143951150_3
{
    int n00;                            // 0x00
};
struct Object_143951150_4
{
    void* _unk0x00[3];
};
struct Object_143951150_5
{
    void* _unk0x00[3];
};
struct Object_143951150_6
{
    long long _unk0x00[5];
};
struct Object_143951150_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_143951150_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143951150_9
{
    char _unk0x00[0x8];
    Object_143951150_10* p08;           // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_143951150_10
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143951150_11
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
};
struct Object_143951150_12
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_143951150_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951150_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951150_15
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951150_16
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
int sub_0000000143858680(int, int);   // 0x0000000143858680
void sub_00000001439154C0(void*, short*);   // 0x00000001439154C0
int sub_00000001439523E0(void*, void*, unsigned char, unsigned char);   // 0x00000001439523E0
void sub_00000001439536B0(unsigned short*);   // 0x00000001439536B0
int sub_0000000143958710(int, int, int);   // 0x0000000143958710
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143951150
void* sub_0000000143951150(Object_143951150_1* pArg1, void* pArg2, int nArg3, Object_143951150_2* pArg4, Object_143951150* pArg5)
{
    pArg5->p00 = pArg1->p28;
    if (!nArg3)
    {
        return 0;
    }
    int nLocal2 = pArg4->n00;
    int nLocal3 = ((Object_143951150_3*)sub_0000000143857EA0(&pArg4->n08, &pArg1->n4C))->n00;
    int nLocal4 = pArg4->n04;
    int nLocal5 = ((Object_143951150_3*)sub_0000000143857EA0(&pArg4->n0C, &pArg1->n50))->n00;
    void* pLocal6 = pArg1->p20;
    int nLocal7 = 0;
    Object_143951150_4 tLocal8;
    begin(pArg1->p38, &tLocal8);
    unsigned char nLocal9;
    Object_143951150_5 tLocal10;
    for (; (nLocal9 = (unsigned char)sub_00000001431F2470(&tLocal8, end(pArg1->p38, &tLocal10)), sub_00000001431F1ED0(&tLocal10), nLocal9); sub_00000001431F29D0(&tLocal8), ++nLocal7)
    {
        Object_143951150_7* pLocal11 = (Object_143951150_7*)((Object_143951150_6*)pArg1->p40 + nLocal7);
        pLocal11->p00 = pLocal6;
        pLocal11->p08 = pLocal11->p00;
        pLocal11->n10 = sub_0000000143958710(((Object_143951150_8*)sub_0000000143830A30((Object_143830A30*)(&tLocal8)))->n04, nLocal2, nLocal3);
        pLocal11->n14 = sub_0000000143958710(((Object_143951150_8*)sub_0000000143830A30((Object_143830A30*)(&tLocal8)))->n08, nLocal4, nLocal5);
        pLocal6 = (short*)pLocal6 + (pLocal11->n10 * pLocal11->n14 * pLocal11->n24);
    }
    sub_00000001431F1ED0(&tLocal8);
    if (pArg1->n18 == 1)
    {
        int nLocal12 = nLocal4;
        for (; nLocal12 <= nLocal5; ++nLocal12)
        {
            int nLocal13 = 0;
            for (; nLocal13 < pArg1->n30; ++nLocal13)
            {
                Object_143951150_9* pLocal14 = (Object_143951150_9*)((Object_143951150_6*)pArg1->p40 + nLocal13);
                if (sub_0000000143858680(nLocal12, pLocal14->n18))
                {
                    continue;
                }
                if (pLocal14->n1C == 1)
                {
                    int nLocal15 = pLocal14->n10;
                    for (; nLocal15 > 0; --nLocal15)
                    {
                        sub_00000001439154C0(&pArg2, (short*)pLocal14->p08);
                        pLocal14->p08 = (Object_143951150_10*)(&pLocal14->p08->n02);
                    }
                }
                else
                {
                    int nLocal16 = pLocal14->n10 * pLocal14->n24;
                    memcpy(pLocal14->p08, pArg2, (long long)nLocal16 << 1);
                    pArg2 = (short*)pArg2 + nLocal16;
                    pLocal14->p08 = (Object_143951150_10*)((short*)pLocal14->p08 + nLocal16);
                }
            }
        }
    }
    else
    {
        int nLocal17 = nLocal4;
        for (; nLocal17 <= nLocal5; ++nLocal17)
        {
            int nLocal18 = 0;
            for (; nLocal18 < pArg1->n30; ++nLocal18)
            {
                Object_143951150_11* pLocal19 = (Object_143951150_11*)((Object_143951150_6*)pArg1->p40 + nLocal18);
                if (sub_0000000143858680(nLocal17, pLocal19->n18))
                {
                    continue;
                }
                int nLocal20 = pLocal19->n10 * pLocal19->n24;
                memcpy(pLocal19->p08, pArg2, (long long)nLocal20 << 1);
                pArg2 = (short*)pArg2 + nLocal20;
                pLocal19->p08 = (short*)pLocal19->p08 + nLocal20;
            }
        }
    }
    void* pLocal1 = pArg1->p28;
    int nLocal21 = 0;
    for (; nLocal21 < pArg1->n30; ++nLocal21)
    {
        Object_143951150_12* pLocal22 = (Object_143951150_12*)((Object_143951150_6*)pArg1->p40 + nLocal21);
        if (pLocal22->n1C != 1)
        {
            int nLocal23 = (int)((long long)(pLocal22->n10 * pLocal22->n14 * pLocal22->n24) << 1);
            memcpy(pLocal1, pLocal22->p00, (long long)nLocal23);
            pLocal1 = &((char*)pLocal1)[nLocal23];
            continue;
        }
        int nLocal24 = 0;
        for (; nLocal24 < pLocal22->n14; nLocal24 += 4)
        {
            Object_143951150_13* pLocal25 = (Object_143951150_13*)((short*)pLocal22->p00 + (nLocal24 * pLocal22->n10));
            Object_143951150_14* pLocal26 = (Object_143951150_14*)((short*)pLocal25 + pLocal22->n10);
            Object_143951150_15* pLocal27 = (Object_143951150_15*)((short*)pLocal26 + pLocal22->n10);
            Object_143951150_16* pLocal28 = (Object_143951150_16*)((short*)pLocal27 + pLocal22->n10);
            if (nLocal24 + 3 >= pLocal22->n14)
            {
                if (nLocal24 + 1 >= pLocal22->n14)
                {
                    pLocal26 = (Object_143951150_14*)pLocal25;
                }
                if (nLocal24 + 2 >= pLocal22->n14)
                {
                    pLocal27 = (Object_143951150_15*)pLocal26;
                }
                pLocal28 = (Object_143951150_16*)pLocal27;
            }
            int nLocal29 = 0;
            for (; nLocal29 < pLocal22->n10; nLocal29 += 4)
            {
                unsigned short aLocal34[16];
                if (nLocal29 + 3 >= pLocal22->n10)
                {
                    int nLocal30 = pLocal22->n10 - nLocal29;
                    int nLocal31 = 0;
                    for (; nLocal31 < 4; ++nLocal31)
                    {
                        int nLocal32 = nLocal30 - 1;
                        int nLocal33 = ((Object_143951150_3*)sub_0000000143857EA0(&nLocal31, &nLocal32))->n00;
                        aLocal34[nLocal31 + 0] = ((unsigned short*)pLocal25)[nLocal33];
                        aLocal34[nLocal31 + 4] = ((unsigned short*)pLocal26)[nLocal33];
                        aLocal34[nLocal31 + 8] = ((unsigned short*)pLocal27)[nLocal33];
                        aLocal34[nLocal31 + 12] = ((unsigned short*)pLocal28)[nLocal33];
                    }
                }
                else
                {
                    memcpy(&aLocal34[0], pLocal25, 8);
                    memcpy(&aLocal34[4], pLocal26, 8);
                    memcpy(&aLocal34[8], pLocal27, 8);
                    memcpy(&aLocal34[12], pLocal28, 8);
                }
                pLocal25 = (Object_143951150_13*)(&pLocal25->n08);
                pLocal26 = (Object_143951150_14*)(&pLocal26->n08);
                pLocal27 = (Object_143951150_15*)(&pLocal27->n08);
                pLocal28 = (Object_143951150_16*)(&pLocal28->n08);
                if (pLocal22->n20)
                {
                    sub_00000001439536B0((unsigned short*)aLocal34);
                }
                pLocal1 = &((char*)pLocal1)[sub_00000001439523E0(aLocal34, pLocal1, pArg1->n14, !pLocal22->n20 ? true : false)];
            }
        }
    }
    return (void*)((char*)pLocal1 - (char*)pArg1->p28);
}
