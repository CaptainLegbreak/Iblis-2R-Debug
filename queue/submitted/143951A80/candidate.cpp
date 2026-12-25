// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
struct Object_143951A80;
struct Object_143951A80_1;
struct Object_143951A80_2;
struct Object_143951A80_3;
struct Object_143951A80_4;
struct Object_143951A80_5;
struct Object_143951A80_6;
struct Object_143951A80_7;
struct Object_143951A80_8;
struct Object_143951A80_9;
struct Object_143951A80_10;
struct Object_143951A80_11;
struct Object_143951A80_12;
struct Object_143951A80_13;
struct Object_143951A80_14;
struct Object_143951A80_15;
struct Object_143951A80_16;
struct Object_143951A80_17;
struct Object_143951A80
{
    void* p00;                          // 0x00
};
struct Object_143951A80_1
{
    char _unk0x00[0x18];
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
struct Object_143951A80_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_143951A80_3
{
    int n00;                            // 0x00
};
struct Object_143951A80_4
{
    void* _unk0x00[3];
};
struct Object_143951A80_5
{
    void* _unk0x00[3];
};
struct Object_143951A80_6
{
    long long _unk0x00[5];
};
struct Object_143951A80_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_143951A80_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143951A80_9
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
struct Object_143951A80_10
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0xA];
    unsigned char n0E;                  // 0x0E
};
struct Object_143951A80_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951A80_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951A80_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951A80_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143951A80_15
{
    char _unk0x00[0x8];
    Object_143951A80_16* p08;           // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_143951A80_16
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143951A80_17
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
};

void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
int sub_0000000143858680(int, int);   // 0x0000000143858680
void sub_0000000143915A20(void*, unsigned short);   // 0x0000000143915A20
void sub_0000000143952CA0();   // 0x0000000143952CA0
void sub_0000000143952D00();   // 0x0000000143952D00
void sub_0000000143953710(void*);   // 0x0000000143953710
void sub_0000000143953800(void*, void*);   // 0x0000000143953800
void sub_0000000143954080(unsigned char*, unsigned short*);   // 0x0000000143954080
int sub_0000000143958710(int, int, int);   // 0x0000000143958710
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143951A80
void* sub_0000000143951A80(Object_143951A80_1* pArg1, Object_143951A80_10* pArg2, int nArg3, Object_143951A80_2* pArg4, Object_143951A80* pArg5)
{
    pArg5->p00 = pArg1->p28;
    if (!nArg3)
    {
        return 0;
    }
    int nLocal2 = pArg4->n00;
    int nLocal3 = ((Object_143951A80_3*)sub_0000000143857EA0(&pArg4->n08, &pArg1->n4C))->n00;
    int nLocal4 = pArg4->n04;
    int nLocal5 = ((Object_143951A80_3*)sub_0000000143857EA0(&pArg4->n0C, &pArg1->n50))->n00;
    void* pLocal6 = pArg1->p20;
    int nLocal7 = 0;
    Object_143951A80_4 tLocal8;
    begin(pArg1->p38, &tLocal8);
    unsigned char nLocal9;
    Object_143951A80_5 tLocal10;
    for (; (nLocal9 = (unsigned char)sub_00000001431F2470(&tLocal8, end(pArg1->p38, &tLocal10)), sub_00000001431F1ED0(&tLocal10), nLocal9); sub_00000001431F29D0(&tLocal8), ++nLocal7)
    {
        Object_143951A80_7* pLocal11 = (Object_143951A80_7*)((Object_143951A80_6*)pArg1->p40 + nLocal7);
        pLocal11->p00 = pLocal6;
        pLocal11->p08 = pLocal11->p00;
        pLocal11->n10 = sub_0000000143958710(((Object_143951A80_8*)sub_0000000143830A30((Object_143830A30*)(&tLocal8)))->n04, nLocal2, nLocal3);
        pLocal11->n14 = sub_0000000143958710(((Object_143951A80_8*)sub_0000000143830A30((Object_143830A30*)(&tLocal8)))->n08, nLocal4, nLocal5);
        pLocal6 = (short*)pLocal6 + (pLocal11->n10 * pLocal11->n14 * pLocal11->n24);
    }
    sub_00000001431F1ED0(&tLocal8);
    int nLocal12 = 0;
    for (; nLocal12 < pArg1->n30; ++nLocal12)
    {
        Object_143951A80_9* pLocal13 = (Object_143951A80_9*)((Object_143951A80_6*)pArg1->p40 + nLocal12);
        if (pLocal13->n1C != 1)
        {
            int nLocal14;
            if (nArg3 < (nLocal14 = (int)((long long)(pLocal13->n10 * pLocal13->n14 * pLocal13->n24) << 1)))
            {
                sub_0000000143952CA0();
            }
            memcpy(pLocal13->p00, pArg2, (long long)nLocal14);
            pArg2 = (Object_143951A80_10*)(&((char*)pArg2)[nLocal14]);
            nArg3 -= nLocal14;
            continue;
        }
        int nLocal15 = 0;
        for (; nLocal15 < pLocal13->n14; nLocal15 += 4)
        {
            Object_143951A80_11* pLocal16 = (Object_143951A80_11*)((short*)pLocal13->p00 + (nLocal15 * pLocal13->n10));
            Object_143951A80_12* pLocal17 = (Object_143951A80_12*)((short*)pLocal16 + pLocal13->n10);
            Object_143951A80_13* pLocal18 = (Object_143951A80_13*)((short*)pLocal17 + pLocal13->n10);
            Object_143951A80_14* pLocal19 = (Object_143951A80_14*)((short*)pLocal18 + pLocal13->n10);
            int nLocal20 = 0;
            for (; nLocal20 < pLocal13->n10; nLocal20 += 4)
            {
                if (nArg3 < 3)
                {
                    sub_0000000143952CA0();
                }
                short aLocal21[16];
                if (((unsigned char*)pArg2)[2] == 252)
                {
                    sub_0000000143954080((unsigned char*)pArg2, (unsigned short*)aLocal21);
                    pArg2 = (Object_143951A80_10*)(&pArg2->n03);
                    nArg3 -= 3;
                }
                else
                {
                    if (nArg3 < 14)
                    {
                        sub_0000000143952CA0();
                    }
                    sub_0000000143953800(pArg2, aLocal21);
                    pArg2 = (Object_143951A80_10*)(&pArg2->n0E);
                    nArg3 -= 14;
                }
                if (pLocal13->n20)
                {
                    sub_0000000143953710(aLocal21);
                }
                void* pLocal22;
                if (nLocal20 + 3 < pLocal13->n10)
                {
                    pLocal22 = (void*)8;
                }
                else
                {
                    pLocal22 = (void*)((long long)(pLocal13->n10 - nLocal20) << 1);
                }
                int nLocal23 = *(int*)((char*)&pLocal22 + 0);
                if (nLocal15 + 3 < pLocal13->n14)
                {
                    memcpy(pLocal16, &aLocal21[0], (long long)nLocal23);
                    memcpy(pLocal17, &aLocal21[4], (long long)nLocal23);
                    memcpy(pLocal18, &aLocal21[8], (long long)nLocal23);
                    memcpy(pLocal19, &aLocal21[12], (long long)nLocal23);
                }
                else
                {
                    memcpy(pLocal16, &aLocal21[0], (long long)nLocal23);
                    if (nLocal15 + 1 < pLocal13->n14)
                    {
                        memcpy(pLocal17, &aLocal21[4], (long long)nLocal23);
                    }
                    if (nLocal15 + 2 < pLocal13->n14)
                    {
                        memcpy(pLocal18, &aLocal21[8], (long long)nLocal23);
                    }
                }
                pLocal16 = (Object_143951A80_11*)(&pLocal16->n08);
                pLocal17 = (Object_143951A80_12*)(&pLocal17->n08);
                pLocal18 = (Object_143951A80_13*)(&pLocal18->n08);
                pLocal19 = (Object_143951A80_14*)(&pLocal19->n08);
            }
        }
    }
    void* pLocal1 = pArg1->p28;
    if (pArg1->n18 == 1)
    {
        int nLocal24 = nLocal4;
        for (; nLocal24 <= nLocal5; ++nLocal24)
        {
            int nLocal25 = 0;
            for (; nLocal25 < pArg1->n30; ++nLocal25)
            {
                Object_143951A80_15* pLocal26 = (Object_143951A80_15*)((Object_143951A80_6*)pArg1->p40 + nLocal25);
                if (sub_0000000143858680(nLocal24, pLocal26->n18))
                {
                    continue;
                }
                if (pLocal26->n1C == 1)
                {
                    int nLocal27 = pLocal26->n10;
                    for (; nLocal27 > 0; --nLocal27)
                    {
                        sub_0000000143915A20(&pLocal1, pLocal26->p08->n00);
                        pLocal26->p08 = (Object_143951A80_16*)(&pLocal26->p08->n02);
                    }
                }
                else
                {
                    int nLocal28 = pLocal26->n10 * pLocal26->n24;
                    memcpy(pLocal1, pLocal26->p08, (long long)nLocal28 << 1);
                    pLocal1 = (short*)pLocal1 + nLocal28;
                    pLocal26->p08 = (Object_143951A80_16*)((short*)pLocal26->p08 + nLocal28);
                }
            }
        }
    }
    else
    {
        int nLocal29 = nLocal4;
        for (; nLocal29 <= nLocal5; ++nLocal29)
        {
            int nLocal30 = 0;
            for (; nLocal30 < pArg1->n30; ++nLocal30)
            {
                Object_143951A80_17* pLocal31 = (Object_143951A80_17*)((Object_143951A80_6*)pArg1->p40 + nLocal30);
                if (sub_0000000143858680(nLocal29, pLocal31->n18))
                {
                    continue;
                }
                int nLocal32 = pLocal31->n10 * pLocal31->n24;
                memcpy(pLocal1, pLocal31->p08, (long long)nLocal32 << 1);
                pLocal1 = (short*)pLocal1 + nLocal32;
                pLocal31->p08 = (short*)pLocal31->p08 + nLocal32;
            }
        }
    }
    if (nArg3 > 0)
    {
        sub_0000000143952D00();
    }
    pArg5->p00 = pArg1->p28;
    return (void*)((char*)pLocal1 - (char*)pArg1->p28);
}
