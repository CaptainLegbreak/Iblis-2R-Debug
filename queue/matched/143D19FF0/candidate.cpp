// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0C170;
struct Object_143C67050;
struct Object_143C67A90;
struct Object_143C67AC0;
struct Object_143C67B70;
struct Object_143C67B90;
struct Object_143C67BB0;
struct Object_143C67BF0;
struct Object_143C67CB0;
struct Object_143C69D40;
struct Object_143C98CA0;
struct Object_143C98CA0_1;
struct Object_143D19FF0;
struct Object_143D19FF0_1;
struct Object_143D19FF0_2;
struct Object_143D19FF0_3;
struct Object_143D19FF0
{
    void* _unk0x00[34];
};
struct Object_143D19FF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x5F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x37];
    int n100;                           // 0x100
    unsigned char n104;                 // 0x104
    char _unk0x105[0x7];
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    unsigned char n114;                 // 0x114
    char _unk0x115[0x7];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                 // 0x12C
};
struct Object_143D19FF0_2
{
    long long _unk0x00[32];
};
struct Object_143D19FF0_3
{
    unsigned int n00;                   // 0x00
};

struct Outer_141472710_140F82350
{
    ~Outer_141472710_140F82350();   // 0x0000000140F82350
    void* _unk0x00[1];
};
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
bool sub_0000000140561820(void*);   // 0x0000000140561820
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void* sub_0000000140D0C170(Object_140D0C170*);   // 0x0000000140D0C170
bool sub_0000000140D764B0(void*);   // 0x0000000140D764B0
void sub_0000000140F82080(void*);   // 0x0000000140F82080
void* sub_0000000141692390(void*);   // 0x0000000141692390
void* sub_0000000143C67050(Object_143C67050*, unsigned char);   // 0x0000000143C67050
void* sub_0000000143C67A60(void*, void*);   // 0x0000000143C67A60
void* sub_0000000143C67A90(Object_143C67A90*, void*);   // 0x0000000143C67A90
void* sub_0000000143C67AC0(Object_143C67AC0*, void*);   // 0x0000000143C67AC0
void sub_0000000143C67B00(void*, int, int);   // 0x0000000143C67B00
void sub_0000000143C67B70(Object_143C67B70*, unsigned char);   // 0x0000000143C67B70
void sub_0000000143C67B90(Object_143C67B90*, int);   // 0x0000000143C67B90
void sub_0000000143C67BB0(Object_143C67BB0*, unsigned char);   // 0x0000000143C67BB0
void sub_0000000143C67BF0(Object_143C67BF0*, unsigned char);   // 0x0000000143C67BF0
void sub_0000000143C67CB0(Object_143C67CB0*, int);   // 0x0000000143C67CB0
void* sub_0000000143C69D40(Object_143C69D40*);   // 0x0000000143C69D40
void* sub_0000000143C98CA0(Object_143C98CA0*, Object_143C98CA0_1*);   // 0x0000000143C98CA0
void sub_0000000143D0CD40(void*, void*);   // 0x0000000143D0CD40
void* sub_0000000143D42AF0(void*);   // 0x0000000143D42AF0
bool sub_0000000143D4C9A0(void*);   // 0x0000000143D4C9A0

// 0x0000000143D19FF0
void* sub_0000000143D19FF0(Object_143D19FF0_1* pArg1, void* pArg2)
{
    Object_143D19FF0 tLocal1;
    sub_0000000143C69D40((Object_143C69D40*)(&tLocal1));
    unsigned char nLocal2 = 1;
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140D764B0(&pArg1->n08));
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140D764B0(&pArg1->n68));
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000143D4C9A0(&pArg1->nC8));
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140561820(&pArg1->n114));
    nLocal2 = (unsigned char)(nLocal2 & pArg1->n100 != 0);
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140561820(&pArg1->n104));
    nLocal2 = (unsigned char)(nLocal2 & pArg1->n10C != 0);
    nLocal2 = (unsigned char)(nLocal2 & pArg1->n110 != 0);
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140561820(&pArg1->n12C));
    if (nLocal2)
    {
        Object_143D19FF0_2 tLocal3;
        sub_0000000143D0CD40(&tLocal1, sub_0000000143C67050((Object_143C67050*)(&tLocal3), sub_0000000140506FA0(*(unsigned char*)((char*)sub_00000001406A3800(&pArg1->n104) + 0))));
        ((Outer_141472710_140F82350*)(&tLocal3))->Outer_141472710_140F82350::~Outer_141472710_140F82350();
        void* pLocal4 = sub_0000000141692390(&tLocal1);
        unsigned int nLocal5 = ((Object_143D19FF0_3*)sub_00000001406A3800(&pArg1->n114))->n00;
        sub_0000000143C67B90((Object_143C67B90*)pLocal4, nLocal5);
        void* pLocal6 = sub_0000000141692390(&tLocal1);
        void* pLocal7 = sub_0000000140D0C170((Object_140D0C170*)(&pArg1->n08));
        sub_0000000143C67A60(pLocal6, pLocal7);
        void* pLocal8 = sub_0000000141692390(&tLocal1);
        void* pLocal9 = sub_0000000140D0C170((Object_140D0C170*)(&pArg1->n68));
        sub_0000000143C67A90((Object_143C67A90*)pLocal8, pLocal9);
        void* pLocal10 = sub_0000000141692390(&tLocal1);
        void* pLocal11 = sub_0000000143D42AF0(&pArg1->nC8);
        sub_0000000143C67AC0((Object_143C67AC0*)pLocal10, pLocal11);
        void* pLocal12 = sub_0000000141692390(&tLocal1);
        sub_0000000143C67B70((Object_143C67B70*)pLocal12, pArg1->n100 == 2 ? true : false);
        void* pLocal13 = sub_0000000141692390(&tLocal1);
        sub_0000000143C67BF0((Object_143C67BF0*)pLocal13, pArg1->n10C == 2 ? true : false);
        void* pLocal14 = sub_0000000141692390(&tLocal1);
        sub_0000000143C67BB0((Object_143C67BB0*)pLocal14, pArg1->n110 == 2 ? true : false);
        void* pLocal15 = sub_0000000141692390(&tLocal1);
        unsigned int nLocal16 = ((Object_143D19FF0_3*)sub_00000001406A3800(&pArg1->n12C))->n00;
        sub_0000000143C67CB0((Object_143C67CB0*)pLocal15, nLocal16);
        if (sub_00000001406A37A0(&pArg1->n11C) && sub_00000001406A37A0(&pArg1->n124))
        {
            void* pLocal17 = sub_0000000141692390(&tLocal1);
            unsigned int nLocal18 = ((Object_143D19FF0_3*)sub_00000001406A3800(&pArg1->n124))->n00;
            unsigned int nLocal19 = ((Object_143D19FF0_3*)sub_00000001406A3800(&pArg1->n11C))->n00;
            sub_0000000143C67B00(pLocal17, nLocal19, nLocal18);
        }
    }
    sub_0000000143C98CA0((Object_143C98CA0*)pArg2, (Object_143C98CA0_1*)(&tLocal1));
    sub_0000000140F82080(&tLocal1);
    return pArg2;
}
