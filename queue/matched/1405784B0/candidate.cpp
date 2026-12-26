// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140579D50;
struct Object_140579DC0;
struct Object_140579DC0_1;
struct Object_1405784B0;
struct Object_1405784B0_1;
struct Object_1405784B0_2;
struct Object_1405784B0_3;
struct Object_1405784B0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1405784B0
{
    unsigned short n00;                 // 0x00
    unsigned char a02[300];
    unsigned short n12E;                // 0x12E
    unsigned char n130;                 // 0x130
    unsigned char n131;                 // 0x131
    unsigned char n132;                 // 0x132
    unsigned char n133;                 // 0x133
    int n134;                           // 0x134
    int n138;                           // 0x138
};
struct Object_1405784B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1405784B0_2
{
    void* _unk0x00[12];
};
struct Object_1405784B0_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_1405784B0_4
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};

extern bool g_0000000149DCCEF8[];   // 0x0000000149DCCEF8
extern bool g_0000000149DCCF28[];   // 0x0000000149DCCF28
int sub_0000000140369570();   // 0x0000000140369570
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001404BA640();   // 0x00000001404BA640
void sub_0000000140579D50(Object_140579D50*, void*, unsigned short);   // 0x0000000140579D50
void sub_0000000140579DC0(Object_140579DC0*, unsigned char, int, Object_140579DC0_1*, void*);   // 0x0000000140579DC0
// iblis: differs a number is passed, not true or false
void sub_000000014057A7A0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014057A7A0
void sub_000000014057A8B0(void*);   // 0x000000014057A8B0
void* sub_000000014065CA70(int);   // 0x000000014065CA70
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001405784B0
void sub_00000001405784B0(int nArg1, Object_1405784B0* pArg2)
{
    pArg2->n138 = nArg1;
    pArg2->n00 = 0xE8C;
    pArg2->a02[0] = 0;
    pArg2->n12E = 0xE8C;
    pArg2->n132 = 0;
    pArg2->n134 = 2;
    Object_1405784B0_1* pLocal1 = (Object_1405784B0_1*)sub_000000014065CA70(nArg1);
    if (pLocal1)
    {
        pArg2->n130 = pLocal1->n02;
        pArg2->n131 = pLocal1->n01;
        void* pLocal2 = sub_00000001404BA630();
        void* pLocal3 = sub_00000001404BA640();
        unsigned char nLocal4 = ((unsigned char*)g_0000000149DCCEF8)[nArg1];
        pArg2->n133 = nLocal4;
        Object_1405784B0_3* pLocal5 = (Object_1405784B0_3*)pLocal1->p08;
        if (pLocal5)
        {
            unsigned char nLocal6 = sub_00000001409A5180((void**)pLocal2, pLocal1->n14, 0) ? true : false;
            unsigned char nLocal7 = sub_00000001409A5180((void**)pLocal2, pLocal1->n14, 13) ? true : false;
            unsigned char nLocal8 = sub_00000001409A5180((void**)pLocal2, pLocal1->n14, 1) ? true : false;
            unsigned char nLocal9 = sub_00000001409A5180((void**)pLocal2, pLocal1->n14, 12) ? true : false;
            bool nLocal10 = pLocal1->n10 == 13 && !nLocal7;
            Object_1405784B0_2 tLocal11;
            sub_000000014057A7A0(&tLocal11, &nLocal4, &nArg1, &pArg2, &pLocal5, &nLocal6, &nLocal7, &nLocal8, &pLocal3, &pLocal1, &pLocal2, &nLocal9);
            if (pLocal1->n10 == 31 && nLocal8)
            {
                if (!nLocal4)
                {
                    nLocal4 = 4;
                }
                sub_000000014057A8B0(&tLocal11);
                return;
            }
            if (nLocal6)
            {
                void* pLocal12 = (void*)"qstsprevious";
                nLocal4 = 11;
                if (nLocal7)
                {
                    pLocal12 = (void*)"qstsComplete";
                    nLocal4 = 13;
                }
                void* pLocal13 = StrGetStringByKey(Object_140384160(pLocal12));
                void* pLocal14 = pLocal5;
                int nLocal15 = nArg1;
                unsigned char nLocal16 = nLocal4;
                void* pLocal17 = pArg2;
                sub_0000000140579DC0((Object_140579DC0*)pLocal17, nLocal16, nLocal15, (Object_140579DC0_1*)pLocal14, pLocal13);
                pArg2->n12E = pLocal5->n02;
                pArg2->n134 = nLocal9 != 0;
                return;
            }
            if (nLocal10 && nLocal4 == 1 && (sub_00000001409A5180((void**)pLocal2, 12, 0) || sub_00000001409A5180((void**)pLocal2, 12, 13)))
            {
                sub_0000000140579DC0((Object_140579DC0*)pArg2, 7, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal10 && sub_00000001409A5180((void**)pLocal2, 14, 3))
            {
                sub_0000000140579DC0((Object_140579DC0*)pArg2, 5, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal10 && sub_00000001409A5180((void**)pLocal2, 14, 4))
            {
                sub_0000000140579DC0((Object_140579DC0*)pArg2, 6, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal7 && *(unsigned short*)((char*)pLocal5 + 4) != 0xFFFF && nLocal8 && pLocal1->n10 != 22)
            {
                nLocal4 = (unsigned char)(*(unsigned short*)((char*)pLocal5 + 4) + 1);
                if (nLocal4 != ((unsigned char*)g_0000000149DCCF28)[nArg1])
                {
                    pArg2->n132 = 1;
                }
                sub_0000000140579DC0((Object_140579DC0*)pArg2, nLocal4, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                return;
            }
            if (nLocal8 && sub_00000001409A5180((void**)pLocal2, pLocal1->n14, 15))
            {
                nLocal4 = 10;
                if (nArg1 == 37)
                {
                    if (sub_00000001409A5180((void**)pLocal2, 37, 8) && !sub_00000001409A5180((void**)pLocal2, 37, 9))
                    {
                        nLocal4 = 6;
                    }
                    else
                    {
                        if (!sub_00000001409A5180((void**)pLocal2, 37, 8))
                        {
                            nLocal4 = 5;
                        }
                    }
                }
                else
                {
                    if (nArg1 == 38)
                    {
                        nLocal4 = (unsigned char)(sub_00000001409A5180((void**)pLocal2, 38, 4) ? 5 : 4);
                    }
                }
                pArg2->n133 = nLocal4;
                if (*(unsigned short*)((char*)pLocal5 + (long long)(nLocal4 - 1) * 4 + 6) != 0xE8D)
                {
                    sub_0000000140579DC0((Object_140579DC0*)pArg2, nLocal4, nArg1, (Object_140579DC0_1*)pLocal5, 0);
                    if (nArg1 == 27)
                    {
                        pArg2->n134 = 1;
                    }
                }
                return;
            }
            if (nLocal4)
            {
                sub_000000014057A8B0(&tLocal11);
                return;
            }
            if (sub_00000001409A5180((void**)pLocal3, pLocal1->n14, 13))
            {
                if (nArg1 == 21 && !sub_00000001409A5180((void**)pLocal2, 21, 0) && sub_00000001409A5180((void**)pLocal2, 21, 4))
                {
                    void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"qstsa3q53"));
                    void* pLocal19 = pArg2;
                    sub_0000000140579D50((Object_140579D50*)pLocal19, pLocal18, 0xE8D);
                }
                else
                {
                    if (!nLocal7 && !nLocal8)
                    {
                        void* pLocal20 = !sub_0000000140369570() ? (void*)"qstsThankYouComeAgain" : (void*)"qstsThankYouComeAgainMulti";
                        void* pLocal21 = StrGetStringByKey(Object_140384160(pLocal20));
                        void* pLocal22 = pArg2;
                        sub_0000000140579D50((Object_140579D50*)pLocal22, pLocal21, 0xE8D);
                    }
                }
                return;
            }
            if (sub_00000001409A5180((void**)pLocal3, pLocal1->n14, 15) && !nLocal7 && !nLocal8)
            {
                void* pLocal23 = !sub_0000000140369570() ? (void*)"qstsThankYouComeAgain" : (void*)"qstsThankYouComeAgainMulti";
                void* pLocal24 = StrGetStringByKey(Object_140384160(pLocal23));
                void* pLocal25 = pArg2;
                sub_0000000140579D50((Object_140579D50*)pLocal25, pLocal24, 0xE8D);
            }
        }
    }
}
