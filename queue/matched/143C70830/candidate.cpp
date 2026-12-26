// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120_1;
struct Object_1403A72B0;
struct Object_1403A72D0;
struct Object_14074B4B0;
struct Object_143C702A0;
struct Object_143C789E0;
struct Object_143C78BD0;
struct Object_143C7A790;
struct Object_143C81DF0_1;
struct Object_143C8A2C0;
struct Object_143D1C7D0;
struct Object_143D1D1D0;
struct Object_143D24C00_2;
struct Object_143D49A70;
struct Object_14480EB20_1;
struct Object_143C70830;
struct Object_143C70830_1;
struct Object_143C70830_2;
struct Object_143C70830_3;
struct Object_143C70830_4;
struct Object_143C70830_5;
struct Object_143C70830_6;
struct Object_143C70830_7;
struct Object_143C70830_8;
struct Object_143C70830_9;
struct Object_143C70830_10;
struct Object_143C70830_11;
struct Object_143C70830_12;
struct Object_143C70830_13;
struct Object_143C70830_14;
struct Object_143C70830_15;
struct Object_143C70830_16;
struct Object_143C70830_17;
struct Object_143C70830
{
    long long _unk0x00[5];
};
struct Object_143C70830_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    char _unk0x14[0x2C];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x1F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
};
struct Object_143C70830_2
{
    long long _unk0x00[4];
};
struct Object_143C70830_3
{
    void* _unk0x00[6];
};
struct Object_143C70830_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7097];
    Object_143C70830_5* p70C8;          // 0x70C8
};
struct Object_143C70830_5
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x50C9AF];
    unsigned char n50CAA0;              // 0x50CAA0
};
struct Object_143C70830_6
{
    void* _unk0x00[6];
};
struct Object_143C70830_7
{
    void* p00;                          // 0x00
};
struct Object_143C70830_8
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
};
struct Object_143C70830_9
{
    long long _unk0x00[4];
};
struct Object_143C70830_10
{
    void* _unk0x00[2];
};
struct Object_143C70830_11
{
    void* _unk0x00[6];
};
struct Object_143C70830_12
{
    long long _unk0x00[5];
};
struct Object_143C70830_13
{
    long long _unk0x00[5];
};
struct Object_143C70830_14
{
    long long _unk0x00[5];
};
struct Object_143C70830_15
{
    long long _unk0x00[5];
};
struct Object_143C70830_16
{
    long long _unk0x00[5];
};
struct Object_143C70830_17
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143C7A790_Value
{
    ~sub_0000000143C7A790_Value();   // 0x0000000143C7C260
    void* _unk0x00[1];
};
struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
extern char g_0000000148599892[];   // 0x0000000148599892
extern char g_0000000148599893[];   // 0x0000000148599893
extern char g_0000000148599897[];   // 0x0000000148599897
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A72D0(Object_1403A72D0*);   // 0x00000001403A72D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Format(void*, void*, ...);   // 0x00000001404109E0
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
void* sub_000000014074B4B0(Object_14074B4B0*, void*);   // 0x000000014074B4B0
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C0BB0(void*);   // 0x00000001415C0BB0
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
int sub_0000000143C702A0(Object_143C702A0*, void*, void*, Object_1403A72B0*, void*, void*, void*, unsigned char);   // 0x0000000143C702A0
void* sub_0000000143C741C0(void*, void*);   // 0x0000000143C741C0
void* sub_0000000143C75450(void*);   // 0x0000000143C75450
void sub_0000000143C775A0(void*, void*);   // 0x0000000143C775A0
void* sub_0000000143C789E0(Object_143C789E0*, Object_143C789E0*, void*);   // 0x0000000143C789E0
void* sub_0000000143C78BD0(Object_143C78BD0*, void*, void*);   // 0x0000000143C78BD0
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
void* sub_0000000143C880C0(void*, void*, void*);   // 0x0000000143C880C0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143C8A2C0(Object_143C8A2C0*);   // 0x0000000143C8A2C0
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
bool sub_0000000143D1C8C0(Object_143D24C00_2*, Object_140384120_1*, void*);   // 0x0000000143D1C8C0
bool sub_0000000143D1D1D0(Object_143D1D1D0*, void*, Object_143D49A70*);   // 0x0000000143D1D1D0
bool sub_0000000143D1D360(Object_143D1D1D0*, int*, Object_143D49A70*);   // 0x0000000143D1D360
bool sub_000000014480EB20(Object_14480EB20_1*, void*);   // 0x000000014480EB20
void sub_0000000144A20B00(void*);   // 0x0000000144A20B00
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs a constructor, called with its object

// 0x0000000143C70830
int sub_0000000143C70830(Object_143C70830_4* pArg1, Object_143C70830_1* pArg2, Object_143C70830_8* pArg3)
{
    int nLocal2 = 1;
    unsigned char nLocal3 = 0;
    Object_143C70830 tLocal4;
    GameAccountHandle(&tLocal4);
    void* pLocal5 = &pArg2->n68;
    int nLocal6 = 0;
    sub_0000000143C89D80(&tLocal4, (int)(long long)sub_000000014074B4B0((Object_14074B4B0*)pLocal5, &nLocal6));
    sub_0000000143C89E00(&tLocal4, 100);
    sub_0000000143C89DC0(&tLocal4, 0x4F5349);
    Object_143C70830_2 tLocal7;
    sub_0000000144B4B120(&tLocal7);
    Object_143C70830_3 tLocal8;
    sub_0000000143C7A790((Object_143C7A790*)(&tLocal8), 0);
    void* pLocal9 = &pArg1->p70C8->nF0;
    sub_0000000143D1C7D0((Object_143D1C7D0*)pLocal9, &tLocal4, &tLocal7, &tLocal8);
    sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal8));
    void* pLocal10 = sub_0000000143C75450(pArg1->p70C8);
    nLocal3 |= sub_000000014480EB20((Object_14480EB20_1*)pLocal10, &tLocal7);
    if (nLocal3)
    {
        nLocal2 = 2;
    }
    else
    {
        Object_143C70830_6 tLocal11;
        sub_0000000143C7A790((Object_143C7A790*)(&tLocal11), 0);
        void* pLocal12;
        void* pLocal13;
        if (sub_00000001404B6780(&pArg2->n68) && (pLocal12 = &pArg1->p70C8->nF0, pLocal13 = sub_0000000140601460(&pArg2->n68), !sub_0000000143D1D360((Object_143D1D1D0*)pLocal12, (int*)pLocal13, (Object_143D49A70*)(&tLocal11))))
        {
            sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal11));
            nLocal2 = sub_0000000143C702A0((Object_143C702A0*)pArg1, ((Object_143C70830_7*)sub_00000001404B67A0(&pArg2->n68))->p00, &pArg2->n00, (Object_1403A72B0*)(&pArg2->n78), &pArg3->n30, &pArg3->n80, &pArg3->n90, pArg2->n10 != 6 && pArg2->n10 != 7 ? false : true);
        }
        else
        {
            if (sub_00000001403A72B0((Object_1403A72B0*)(&pArg2->n78)))
            {
                sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal11));
                unsigned char nLocal14 = 0;
                Object_143C70830_9 tLocal15;
                sub_0000000144B4B120(&tLocal15);
                void* pLocal16 = &pArg1->p70C8->nF0;
                void* pLocal17 = sub_00000001406BAC60(&pArg2->n78);
                Object_143C70830_10 tLocal18;
                ((sub_00000001403C03E0_Pair*)pLocal17)->Make(&tLocal18);
                if (sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal16, (Object_140384120_1*)(&tLocal18), &tLocal15))
                {
                    Object_143C70830_11 tLocal19;
                    sub_0000000143C7A790((Object_143C7A790*)(&tLocal19), 0);
                    void* pLocal20 = &pArg1->p70C8->nF0;
                    nLocal14 = (unsigned char)sub_0000000143D1D1D0((Object_143D1D1D0*)pLocal20, &tLocal15, (Object_143D49A70*)(&tLocal19));
                    sub_0000000143C8A2C0((Object_143C8A2C0*)(&tLocal19));
                    if (!sub_00000001406011D0(&pArg2->nA8))
                    {
                        int nLocal21 = sub_0000000143C89300(&tLocal15);
                        sub_0000000143C741C0(&pArg2->nA8, &nLocal21);
                    }
                    ((sub_0000000143C7A790_Value*)(&tLocal19))->sub_0000000143C7A790_Value::~sub_0000000143C7A790_Value();
                }
                if (!nLocal14 && sub_00000001406011D0(&pArg2->nA8))
                {
                    nLocal2 = 0;
                    String_000000014005D040(&pArg3->n30, sub_00000001403352C0(sub_00000001403A72D0((Object_1403A72D0*)(&pArg2->n78))));
                }
                else
                {
                    nLocal2 = 2;
                }
                sub_0000000144B4B170(&tLocal15);
            }
            else
            {
                if (pArg2->n10 == 10)
                {
                    nLocal2 = 0;
                }
                else
                {
                    nLocal2 = 2;
                }
            }
        }
        ((sub_0000000143C7A790_Value*)(&tLocal11))->sub_0000000143C7A790_Value::~sub_0000000143C7A790_Value();
    }
    if (!nLocal2)
    {
        if (pArg2->n08 && pArg1->p70C8)
        {
            void* pLocal22 = &pArg1->p70C8->nF0;
            Object_143C70830_12 tLocal24;
            void* pLocal23 = InlineString16(&tLocal24);
            void* pLocal25 = &pArg2->n68;
            int nLocal26 = 0;
            void* pLocal27 = sub_000000014074B4B0((Object_14074B4B0*)pLocal25, &nLocal26);
            void* pLocal28 = &pArg2->n78;
            Object_143C70830_13 tLocal30;
            void* pLocal29 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)pLocal28, &tLocal30, g_0000000148599892));
            void* pLocal31 = Format(pLocal23, (void*)"Message Resolved From %s [%lu]", pLocal29, pLocal27);
            sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal22, (void*)1, pLocal31);
            FreeBuffer(*(Buffer*)(&tLocal30));
            FreeBuffer(*(Buffer*)(&tLocal24));
        }
        sub_00000001415C2C70(&pArg3->n00, sub_00000001415C0B60(&pArg2->n10));
        String_000000014005D040(&pArg3->n58, sub_00000001403352C0(&pArg2->n40));
        sub_0000000144A20B00(&pArg3->n58);
        if (!sub_00000001406011D0(&pArg3->n80))
        {
            sub_00000001415C29B0(&pArg3->n80, sub_00000001415C0BB0(&pArg2->nA8));
        }
        sub_00000001415C29B0(&pArg3->nA0, sub_00000001415C0BB0(&pArg2->nC8));
        sub_00000001415C29B0(&pArg3->nB0, sub_00000001415C0BB0(&pArg2->nD8));
        void* pLocal32 = &pArg3->n80;
        int nLocal33 = 0;
        if (sub_000000014074B4B0((Object_14074B4B0*)pLocal32, &nLocal33) != (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(sub_0000000143C84C70(&pArg1->p70C8->n50CAA0)) && (pArg3->n00 == 7 || pArg3->n00 == 6))
        {
            void* pLocal34 = &pArg1->n30;
            void* pLocal35 = sub_0000000143C86BC0(&pArg1->n30);
            void* pLocal36 = sub_0000000143C86BC0(&pArg1->n30);
            void* pLocal37 = sub_0000000143C85170(&pArg1->n30);
            void* pLocal38 = sub_0000000143C789E0((Object_143C789E0*)pLocal37, (Object_143C789E0*)pLocal36, &pArg3->n00);
            sub_0000000143C880C0(pLocal34, pLocal38, pLocal35);
            void* pLocal39 = &pArg1->n30;
            sub_0000000143C775A0(pLocal39, &pArg3->n00);
        }
    }
    else
    {
        if (nLocal2 == 1)
        {
            if (!pArg2->n08 && (pArg2->n08 = 1, pArg1->p70C8))
            {
                void* pLocal40 = &pArg1->p70C8->nF0;
                Object_143C70830_14 tLocal42;
                void* pLocal41 = InlineString16(&tLocal42);
                void* pLocal43 = &pArg2->n78;
                Object_143C70830_15 tLocal45;
                void* pLocal44 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)pLocal43, &tLocal45, g_0000000148599893));
                void* pLocal46 = Format(pLocal41, (void*)"Message Unresolved From %s", pLocal44);
                sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal40, (void*)1, pLocal46);
                FreeBuffer(*(Buffer*)(&tLocal45));
                FreeBuffer(*(Buffer*)(&tLocal42));
            }
        }
        else
        {
            if (pArg2->n08 && pArg1->p70C8)
            {
                void* pLocal47 = &pArg1->p70C8->nF0;
                Object_143C70830_16 tLocal49;
                void* pLocal48 = InlineString16(&tLocal49);
                void* pLocal50 = &pArg2->n78;
                Object_143C70830_17 tLocal52;
                void* pLocal51 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)pLocal50, &tLocal52, g_0000000148599897));
                void* pLocal53 = Format(pLocal48, (void*)"Message Failed Resolve From %s", pLocal51);
                sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal47, (void*)1, pLocal53);
                FreeBuffer(*(Buffer*)(&tLocal52));
                FreeBuffer(*(Buffer*)(&tLocal49));
            }
        }
    }
    int nLocal1 = nLocal2;
    ((sub_0000000143C7A790_Value*)(&tLocal8))->sub_0000000143C7A790_Value::~sub_0000000143C7A790_Value();
    sub_0000000144B4B170(&tLocal7);
    ((Message_141086010*)(&tLocal4))->Message_141086010::~Message_141086010();
    return nLocal1;
}
