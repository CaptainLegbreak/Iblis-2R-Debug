// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1419ADEA0;
struct Object_1419B54F0;
struct Object_1419B54F0_1;
struct Object_1419B6000;
struct Object_1419BDC60_1;
struct Object_1419BDC60_2;
struct Object_1419BE310;
struct Object_1419BE310_1;
struct Object_1419BFFF0;
struct Object_1419C0460;
struct Object_1419C0460_1;
struct Object_1419C0460_2;
struct Object_1419C0460_3;
struct Object_1419C0460_4;
struct Object_1419C0460_5;
struct Object_1419C0460_6;
struct Object_1419C0460_7;
struct Object_1419C0460_8;
struct Object_1419C0460_9;
struct Object_1419C0460_10;
struct Object_1419C0460_11;
struct Object_1419C0460_12;
struct Object_1419C0460_13;
struct Object_1419C0460_14;
struct Object_1419C0460_15;
struct Object_1419C0460
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    char _unk0xE0[0x10];
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    unsigned char nF8;                  // 0xF8
    unsigned char nF9;                  // 0xF9
    char _unk0xFA[0xE];
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    int n114;                           // 0x114
    int n118;                           // 0x118
};
struct Object_1419C0460_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_1419C0460_2
{
    char n00;                           // 0x00
};
struct Object_1419C0460_3
{
    char n00;                           // 0x00
};
struct Buf_1419C0460
{
    unsigned int Size() const;   // 0x00000001419C1E90
    const char* Str() const;   // 0x00000001419C1EB0
    unsigned char n00;
};
struct Object_1419C0460_4
{
    char _unk0x00[0x20];
    Buf_1419C0460 n20;                  // 0x20
};
struct Object_1419C0460_5
{
    Object_1419C0460_5(const Object_1419C0460_5&);   // 0x00000001419B2140
    ~Object_1419C0460_5();   // 0x00000001419B4670
    void* _unk0x00[7];
};
struct Object_1419C0460_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1419C0460_7
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_1419C0460_8
{
    void* _unk0x00[4];
};
struct Object_1419C0460_9
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1419C0460_10
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_1419C0460_11
{
    void* _unk0x00[4];
};
struct Object_1419C0460_12
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_1419C0460_13
{
    void* _unk0x00[4];
};
struct Object_1419C0460_14
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    unsigned int n30;                   // 0x30
    int n34;                            // 0x34
};
struct Object_1419C0460_15
{
    int n00;                            // 0x00
};

struct Temp_1419B4B80
{
    ~Temp_1419B4B80();   // 0x00000001419B4B80
    void* _unk0x00[1];
};
void* sub_00000001419ABCF0(void*, void*, const void*, const void*, void*, int);   // 0x00000001419ABCF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001419ADEA0(Object_1419ADEA0*);   // 0x00000001419ADEA0
void* sub_00000001419B54F0(Object_1419B54F0*, Object_1419B54F0_1*);   // 0x00000001419B54F0
void sub_00000001419B5550(void*, void*);   // 0x00000001419B5550
void* sub_00000001419B5680(void*, unsigned char);   // 0x00000001419B5680
void* sub_00000001419B5D00(void*, void*);   // 0x00000001419B5D00
void* sub_00000001419B5E00(void*, void*);   // 0x00000001419B5E00
void* sub_00000001419B6000(Object_1419B6000*, void*, void*);   // 0x00000001419B6000
bool sub_00000001419B6110(void*);   // 0x00000001419B6110
int sub_00000001419B6570(int, int);   // 0x00000001419B6570
int sub_00000001419B65B0(int, int);   // 0x00000001419B65B0
int sub_00000001419B70E0(int, int);   // 0x00000001419B70E0
bool sub_00000001419BA500(void*);   // 0x00000001419BA500
bool sub_00000001419BD290(void*, void*);   // 0x00000001419BD290
unsigned char sub_00000001419BDC60(Object_1419BDC60_1*, Object_1419BDC60_2*);   // 0x00000001419BDC60
bool sub_00000001419BE310(Object_1419BE310_1*, Object_1419BE310*, unsigned char, int);   // 0x00000001419BE310
bool sub_00000001419BFFF0(Object_1419BFFF0*);   // 0x00000001419BFFF0
void* sub_00000001419C5490(void*);   // 0x00000001419C5490
void sub_00000001439F4830(int);   // 0x00000001439F4830

// 0x00000001419C0460
bool sub_00000001419C0460(Object_1419C0460* pArg1, Object_1419C0460_1* pArg2)
{
    if (pArg1->n118 > 0)
    {
        int nLocal1 = pArg1->n118 - 1;
        pArg1->n118 = nLocal1;
        if (nLocal1 <= 0)
        {
            sub_00000001439F4830(12);
        }
    }
    if (pArg1->n114 > 0)
    {
        int nLocal2 = pArg1->n114 - 1;
        pArg1->n114 = nLocal2;
        if (nLocal2 <= 0)
        {
            sub_00000001439F4830(11);
        }
    }
    bool nLocal3 = 0;
    while (pArg2)
    {
        switch (pArg2->n08)
        {
        case 1:
            break;
        case 2:
        {
            if (sub_00000001419B6570(pArg1->nF4, 256) || (void*)pArg1->n00 != pArg1->pD0)
            {
                nLocal3 = ((Object_1419C0460_2*)sub_00000001419ADEA0((Object_1419ADEA0*)pArg1->n00))->n00 != 10;
            }
            else
            {
                nLocal3 = sub_00000001419B6570(pArg1->nF4, 1) != 0;
            }
            break;
        }
        case 3:
        {
            if ((void*)pArg1->n00 == pArg1->pD8)
            {
                nLocal3 = sub_00000001419B6570(pArg1->nF4, 2) != 0;
            }
            else
            {
                nLocal3 = ((Object_1419C0460_3*)pArg1->n00)->n00 != 10;
            }
            break;
        }
        case 4:
        {
            nLocal3 = sub_00000001419BFFF0((Object_1419BFFF0*)pArg1) == (sub_00000001419B65B0(pArg2->n0C, 1) != 0);
            break;
        }
        case 5:
        {
            if ((void*)pArg1->n00 == pArg1->pD8 || ((Object_1419C0460_3*)pArg1->n00)->n00 == 10 || ((Object_1419C0460_3*)pArg1->n00)->n00 == 13)
            {
                nLocal3 = 1;
            }
            else
            {
                ++pArg1->n00;
            }
            break;
        }
        case 6:
        {
            Object_1419C0460_4* pLocal4 = (Object_1419C0460_4*)pArg2;
            void* pLocal11 = sub_00000001419ABCF0((void*)pArg1->n00, pArg1->pD8, pLocal4->n20.Str(), pLocal4->n20.Str() + pLocal4->n20.Size(), pArg1->p108, pArg1->nF0);
            if (pLocal11 != (void*)pArg1->n00)
            {
                pArg1->n00 = (unsigned long long)pLocal11;
            }
            else
            {
                nLocal3 = 1;
            }
            break;
        }
        case 7:
        {
            nLocal3 = (void*)pArg1->n00 == pArg1->pD8 || !sub_00000001419BD290(pArg1, pArg2);
            break;
        }
        case 8:
            break;
        case 9:
            break;
        case 10:
        case 11:
        {
            unsigned long long nLocal12 = pArg1->n00;
            bool nLocal13 = pArg2->n08 == 11;
            Object_1419C0460_5 tLocal14 = *(Object_1419C0460_5*)&pArg1->n00;
            if (sub_00000001419C0460(pArg1, (Object_1419C0460_1*)pArg2->p20) == nLocal13)
            {
                sub_00000001419B5550(&pArg1->n00, &tLocal14);
                nLocal3 = 1;
            }
            else
            {
                pArg1->n00 = nLocal12;
            }
            break;
        }
        case 12:
            pArg2 = 0;
            break;
        case 13:
        {
            Object_1419C0460_7* pLocal15 = (Object_1419C0460_7*)pArg2;
            void* pLocal16 = (void*)pArg1->n00;
            void* pLocal17 = &pArg1->n38;
            ((Object_1419C0460_6*)sub_00000001419B5D00(pLocal17, (void*)(unsigned long long)pLocal15->n20))->p00 = pLocal16;
            unsigned long long nLocal18 = (unsigned long long)sub_00000001419C5490(&pArg1->n08);
            while ((unsigned long long)pLocal15->n20 < nLocal18)
            {
                void* pLocal19 = &pArg1->n08;
                --nLocal18;
                    Object_1419C0460_8 tLocal20;
                sub_00000001419B5680(sub_00000001419B6000((Object_1419B6000*)pLocal19, &tLocal20, (void*)nLocal18), 0);
                ((Temp_1419B4B80*)(&tLocal20))->Temp_1419B4B80::~Temp_1419B4B80();
            }
            break;
        }
        case 14:
        {
            Object_1419C0460_9* pLocal21 = (Object_1419C0460_9*)pArg2;
            Object_1419C0460_10* pLocal22 = (Object_1419C0460_10*)pLocal21->p20;
            if (pArg1->nF9 || pLocal22->n20)
            {
                void* pLocal23 = &pArg1->n08;
                    Object_1419C0460_11 tLocal24;
                sub_00000001419B5680(sub_00000001419B6000((Object_1419B6000*)pLocal23, &tLocal24, (void*)(unsigned long long)pLocal22->n20), 1);
                ((Temp_1419B4B80*)(&tLocal24))->Temp_1419B4B80::~Temp_1419B4B80();
                void* pLocal25 = (void*)pArg1->n00;
                void* pLocal26 = &pArg1->n38;
                ((Object_1419C0460_6*)sub_00000001419B5D00(pLocal26, (void*)(unsigned long long)pLocal22->n20))->p08 = pLocal25;
            }
            break;
        }
        case 15:
        {
            Object_1419C0460_12* pLocal27 = (Object_1419C0460_12*)pArg2;
            void* pLocal28 = &pArg1->n08;
                Object_1419C0460_13 tLocal30;
            unsigned char nLocal29 = (unsigned char)sub_00000001419B6110(sub_00000001419B6000((Object_1419B6000*)pLocal28, &tLocal30, (void*)(unsigned long long)pLocal27->n20));
            ((Temp_1419B4B80*)(&tLocal30))->Temp_1419B4B80::~Temp_1419B4B80();
            if (nLocal29)
            {
                void* pLocal31 = (void*)pArg1->n00;
                void* pLocal32 = &pArg1->n38;
                void* pLocal33 = ((Object_1419C0460_6*)sub_00000001419B5D00(pLocal32, (void*)(unsigned long long)pLocal27->n20))->p00;
                void* pLocal34 = &pArg1->n38;
                void* pLocal35 = ((Object_1419C0460_6*)sub_00000001419B5D00(pLocal34, (void*)(unsigned long long)pLocal27->n20))->p08;
                if (pLocal33 != pLocal35 && (pLocal31 = sub_00000001419ABCF0((void*)pArg1->n00, pArg1->pD8, pLocal33, pLocal35, pArg1->p108, pArg1->nF0)) == (void*)pArg1->n00)
                {
                    nLocal3 = 1;
                }
                else
                {
                    pArg1->n00 = (unsigned long long)pLocal31;
                }
            }
            break;
        }
        case 16:
        {
            if (!sub_00000001419BDC60((Object_1419BDC60_1*)pArg1, (Object_1419BDC60_2*)pArg2))
            {
                nLocal3 = 1;
            }
            pArg2 = 0;
            break;
        }
        case 17:
            break;
        case 18:
        {
            if (!sub_00000001419BE310((Object_1419BE310_1*)pArg1, (Object_1419BE310*)pArg2, sub_00000001419B65B0(pArg2->n0C, 2) ? true : false, 0))
            {
                nLocal3 = 1;
            }
            pArg2 = 0;
            break;
        }
        case 19:
        {
            Object_1419C0460_14* pLocal36 = (Object_1419C0460_14*)pArg2->p20;
            void* pLocal37 = &pArg1->nB0;
            Object_1419C0460_15* pLocal38 = (Object_1419C0460_15*)sub_00000001419B5E00(pLocal37, (void*)(unsigned long long)pLocal36->n30);
            if (!pLocal36->n34 && !sub_00000001419BE310((Object_1419BE310_1*)pArg1, (Object_1419BE310*)pLocal36, sub_00000001419B65B0(pLocal36->n0C, 2) ? true : false, pLocal38->n00))
            {
                nLocal3 = 1;
            }
            pArg2 = 0;
            break;
        }
        case 20:
            break;
        case 21:
        {
            int nLocal39 = sub_00000001419B70E0(32, 0x2000);
            int nLocal40 = pArg1->nF4;
            if ((sub_00000001419B6570(nLocal40, nLocal39) && pArg1->pD0 == (void*)pArg1->n00) || (pArg1->n110 && (void*)pArg1->n00 != pArg1->pD8))
            {
                nLocal3 = 1;
            }
            else
            {
                if (!pArg1->nF8 || sub_00000001419BA500(pArg1))
                {
                    sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->n58), (Object_1419B54F0_1*)(&pArg1->n00));
                    pArg1->nF8 = 1;
                }
            }
            pArg2 = 0;
            break;
        }
        case 0:
        default:
            sub_00000001439F4830(13);
        }
        if (nLocal3)
        {
            pArg2 = 0;
        }
        else
        {
            if (pArg2)
            {
                pArg2 = (Object_1419C0460_1*)pArg2->p10;
            }
        }
    }
    if (pArg1->n118 > 0)
    {
        ++pArg1->n118;
    }
    return !nLocal3;
}
