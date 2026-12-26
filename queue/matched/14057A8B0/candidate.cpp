// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140579DC0;
struct Object_140579DC0_1;
struct Registry_1409A3300;
struct Object_14057A8B0;
struct Object_14057A8B0_1;
struct Object_14057A8B0_2;
struct Object_14057A8B0_3;
struct Object_14057A8B0_4;
struct Object_14057A8B0_5;
struct Object_14057A8B0_6;
struct Object_14057A8B0_7;
struct Object_14057A8B0_8;
struct Object_14057A8B0_9;
struct Object_14057A8B0_10;
struct Object_14057A8B0_11;
struct Object_14057A8B0_12;
struct Object_14057A8B0_13;
struct Object_14057A8B0_14;
struct Object_14057A8B0_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14057A8B0
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_1
{
    Object_14057A8B0* p00;              // 0x00
    Object_14057A8B0_2* p08;            // 0x08
    Object_14057A8B0_4* p10;            // 0x10
    Object_14057A8B0_6* p18;            // 0x18
    Object_14057A8B0_7* p20;            // 0x20
    Object_14057A8B0_8* p28;            // 0x28
    Object_14057A8B0_9* p30;            // 0x30
    Object_14057A8B0_10* p38;           // 0x38
    Object_14057A8B0_12* p40;           // 0x40
    Object_14057A8B0_13* p48;           // 0x48
    Object_14057A8B0_15* p50;           // 0x50
};
struct Object_14057A8B0_2
{
    int n00;                            // 0x00
};
struct Object_14057A8B0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x12F];
    unsigned char n132;                 // 0x132
    char _unk0x133[0x1];
    int n134;                           // 0x134
};
struct Object_14057A8B0_4
{
    Object_14057A8B0_3* p00;            // 0x00
};
struct Object_14057A8B0_14
{
    unsigned short _unk0x00;
    unsigned short n02;                 // 0x02
};
struct Object_14057A8B0_5
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    Object_14057A8B0_14 a04[1];
};
struct Object_14057A8B0_6
{
    Object_14057A8B0_5* p00;            // 0x00
};
struct Object_14057A8B0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14057A8B0_10
{
    void* p00;                          // 0x00
};
struct Object_14057A8B0_11
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_14057A8B0_12
{
    Object_14057A8B0_11* p00;           // 0x00
};
struct Object_14057A8B0_13
{
    void* p00;                          // 0x00
};
struct Object_14057A8B0_15
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149DCCEE8;   // 0x0000000149DCCEE8
extern int g_0000000149DCCEF0;   // 0x0000000149DCCEF0
extern bool g_0000000149DCCF28[];   // 0x0000000149DCCF28
int sub_0000000140369570();   // 0x0000000140369570
void sub_0000000140579DC0(Object_140579DC0*, bool, int, Object_140579DC0_1*, void*);   // 0x0000000140579DC0
int sub_000000014057A700(char(&)[0x12C], char const*, ...);   // 0x000000014057A700
void sub_000000014057A770(Registry_1409A3300*, void*);   // 0x000000014057A770
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x000000014057A8B0
void sub_000000014057A8B0(Object_14057A8B0_1* pArg1)
{
    if (pArg1->p00->n00 != ((unsigned char*)g_0000000149DCCF28)[pArg1->p08->n00])
    {
        pArg1->p10->p00->n132 = 1;
    }
    if (pArg1->p18->p00->n00 == 0xE82)
    {
        sub_0000000140579DC0((Object_140579DC0*)pArg1->p10->p00, *(bool*)&pArg1->p00->n00, pArg1->p08->n00, (Object_140579DC0_1*)pArg1->p18->p00, 0);
        if (pArg1->p00->n00 - 1 == 2 || pArg1->p00->n00 - 1 == 3)
        {
            if (g_0000000149DCCEE8 > 1)
            {
                int nLocal1 = g_0000000149DCCEE8;
                void* pLocal2 = StrGetStringByKey(Object_140384160((void*)"qstsa1q14"));
                void* pLocal3 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal3, (char const*)pLocal2, nLocal1);
            }
            else
            {
                void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"qstsa1q140"));
                void* pLocal5 = &pArg1->p10->p00->n02;
                sub_000000014057A770((Registry_1409A3300*)pLocal5, pLocal4);
            }
        }
    }
    else
    {
        unsigned short nLocal6 = 0;
        if ((!pArg1->p20->n00 && !pArg1->p28->n00 && !pArg1->p30->n00 && pArg1->p38->p00 && sub_00000001409A5180((void**)pArg1->p38->p00, pArg1->p40->p00->n14, 13) && pArg1->p08->n00 != 19) || sub_00000001409A5180((void**)pArg1->p48->p00, pArg1->p40->p00->n14, 14))
        {
            nLocal6 = (unsigned short)(!sub_0000000140369570() ? 0xE91 : 0xE92);
        }
        else
        {
            nLocal6 = pArg1->p18->p00->a04[pArg1->p00->n00 - 1].n02;
            if (nLocal6 == 0xE8F && !sub_0000000140369570())
            {
                nLocal6 = 0xE91;
            }
        }
        void* pLocal7 = sub_0000000140F44550(nLocal6);
        void* pLocal8 = pArg1->p18->p00;
        int nLocal9 = pArg1->p08->n00;
        unsigned char nLocal10 = pArg1->p00->n00;
        void* pLocal11 = pArg1->p10->p00;
        sub_0000000140579DC0((Object_140579DC0*)pLocal11, *(bool*)&nLocal10, nLocal9, (Object_140579DC0_1*)pLocal8, pLocal7);
        if (pArg1->p18->p00->n00 == 0x585E && nLocal6 == 0x5860)
        {
            if (!g_0000000149DCCEF0)
            {
                void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"qstsThankYouComeAgain"));
                void* pLocal13 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal13, "%s", pLocal12);
            }
            else
            {
                int nLocal14 = g_0000000149DCCEF0;
                void* pLocal15 = sub_0000000140F44550(nLocal6);
                void* pLocal16 = &pArg1->p10->p00->n02;
                sub_000000014057A700(*(char(*)[0x12C])pLocal16, (char const*)pLocal15, nLocal14);
            }
        }
    }
    if (pArg1->p00->n00 == 13)
    {
        pArg1->p10->p00->n134 = pArg1->p50->n00 != 0;
    }
}
