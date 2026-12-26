// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143959D70;
struct Object_143959D70_1;
struct Object_143959D70_2;
struct Object_143959D70_3;
struct Object_143959D70_4;
struct Object_143959D70_5;
struct Object_143959D70_6;
struct Object_143959D70_7;
struct Object_143959D70_8;
struct Object_143959D70_9;
struct Object_143959D70_10;
struct Object_143959D70_11;
struct Object_143959D70_12;
struct Object_143959D70_13;
struct Object_143959D70_14;
struct Object_143959D70_15;
struct Object_143959D70_16;
struct Object_143959D70
{
    int n00;                            // 0x00
};
struct Object_143959D70_1
{
    int n00;                            // 0x00
};
struct Object_143959D70_2
{
    float f00;                          // 0x00
};
struct Object_143959D70_3
{
    int n00;                            // 0x00
};
struct Object_143959D70_4
{
    int n00;                            // 0x00
};
struct Object_143959D70_5
{
    unsigned short n00;                 // 0x00
};
struct Object_143959D70_6
{
    unsigned short n00;                 // 0x00
};
struct Object_143959D70_7
{
    float f00;                          // 0x00
};
struct Object_143959D70_8
{
    float f00;                          // 0x00
};
struct Object_143959D70_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143959D70_10
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_143959D70_11
{
    Object_143959D70_10* p00;           // 0x00
};
struct Object_143959D70_12
{
    int n00;                            // 0x00
};
struct Object_143959D70_13
{
    int n00;                            // 0x00
};
struct Object_143959D70_14
{
    float f00;                          // 0x00
};
struct Object_143959D70_15
{
    float f00;                          // 0x00
};
struct Object_143959D70_16
{
    unsigned char n00;                  // 0x00
};

namespace std
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class C, class T, class A> class basic_string
{
public:
    basic_string(const basic_string&);
    ~basic_string();
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
typedef basic_string<char, char_traits<char>, allocator<char>> string;
}
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Iex {
class BaseExc : public std::string, public stdext::exception
{
public:
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;
    void* _unk[5];
};
}
namespace Iex {
class ArgExc : public Iex::BaseExc
{
public:
    ArgExc(const char*);   // 0x0000000143848A40
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}
struct Items_unsigned_char { unsigned char a[1]; };
void* sub_00000001431F1890(unsigned short*, float);   // 0x00000001431F1890
void* sub_00000001431F1980(void*);   // 0x00000001431F1980
void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void sub_0000000143915530(void*, void*);   // 0x0000000143915530
void sub_00000001439155F0(void*, void*);   // 0x00000001439155F0
int sub_00000001439225C0();   // 0x00000001439225C0
void* sub_0000000143958A10(void*, int, int, int, int);   // 0x0000000143958A10
void sub_000000014395ED80(void*, void*);   // 0x000000014395ED80
int size();   // 0x000000014395EE30
// iblis: differs the result is used here
int sub_000000014395EE40();   // 0x000000014395EE40
void sub_000000014395EE50(void*, int);   // 0x000000014395EE50
void* sub_00000001439A2060(short);   // 0x00000001439A2060
void* sub_00000001439A20D0(float);   // 0x00000001439A20D0
struct HalfResult
{
    unsigned short n00;                 // 0x00
    HalfResult();
};
HalfResult sub_00000001439A2140(int);   // 0x00000001439A2140
// iblis: differs the half comes back by value
HalfResult sub_00000001439A21A0(float);   // 0x00000001439A21A0
// iblis: differs the half comes back by value

// 0x0000000143959D70
void copyIntoDeepFrameBuffer(Object_143959D70_11* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11, int nArg12, unsigned long long nArg13, void* pArg14, void* pArg15, unsigned char nArg16, double fArg17, int nArg18, int nArg19, int nArg20)
{
    if (nArg16)
    {
        switch (nArg19)
        {
        case 0:
        {
            int nLocal1 = (int)(long long)fArg17;
            int nLocal2 = nArg7;
            for (; nLocal2 <= nArg8; ++nLocal2)
            {
                Object_143959D70_1* pLocal3 = (Object_143959D70_1*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal2 - nArg11) * (long long)pArg14));
                if (pLocal3)
                {
                    int nLocal4 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal2 - nArg9, nArg6 - nArg10))->n00;
                    int nLocal5 = 0;
                    for (; nLocal5 < nLocal4; ++nLocal5)
                    {
                        pLocal3->n00 = nLocal1;
                        pLocal3 = (Object_143959D70_1*)((char*)pLocal3 + nArg13);
                    }
                }
            }
            break;
        }
        case 1:
        {
                unsigned short nLocal6;
            sub_00000001431F1890(&nLocal6, (float)fArg17);
            int nLocal7 = nArg7;
            for (; nLocal7 <= nArg8; ++nLocal7)
            {
                void* pLocal8 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal7 - nArg11) * (long long)pArg14));
                if (pLocal8)
                {
                    int nLocal9 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal7 - nArg9, nArg6 - nArg10))->n00;
                    int nLocal10 = 0;
                    for (; nLocal10 < nLocal9; ++nLocal10)
                    {
                        sub_00000001431F2190((unsigned short*)pLocal8, nLocal6);
                        pLocal8 = (char*)pLocal8 + nArg13;
                    }
                }
            }
            break;
        }
        case 2:
        {
            float fLocal11 = (float)fArg17;
            int nLocal12 = nArg7;
            for (; nLocal12 <= nArg8; ++nLocal12)
            {
                Object_143959D70_2* pLocal13 = (Object_143959D70_2*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal12 - nArg11) * (long long)pArg14));
                if (pLocal13)
                {
                    int nLocal14 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal12 - nArg9, nArg6 - nArg10))->n00;
                    int nLocal15 = 0;
                    for (; nLocal15 < nLocal14; ++nLocal15)
                    {
                        pLocal13->f00 = fLocal11;
                        pLocal13 = (Object_143959D70_2*)((char*)pLocal13 + nArg13);
                    }
                }
            }
            break;
        }
        default:
            throw Iex::ArgExc("Unknown pixel data type.");
        }
        return;
    }
    if (nArg18 == 1)
    {
        switch (nArg19)
        {
        case 0:
        {
            switch (nArg20)
            {
            case 0:
            {
                int nLocal16 = nArg7;
                for (; nLocal16 <= nArg8; ++nLocal16)
                {
                    void* pLocal17 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal16 - nArg11) * (long long)pArg14));
                    int nLocal18 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal16 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal17)
                    {
                        int nLocal19 = 0;
                        for (; nLocal19 < nLocal18; ++nLocal19)
                        {
                            sub_000000014395ED80(pArg1, pLocal17);
                            pLocal17 = (char*)pLocal17 + nArg13;
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal18 * size());
                    }
                }
                break;
            }
            case 1:
            {
                int nLocal20 = nArg7;
                for (; nLocal20 <= nArg8; ++nLocal20)
                {
                    Object_143959D70_3* pLocal21 = (Object_143959D70_3*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal20 - nArg11) * (long long)pArg14));
                    int nLocal22 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal20 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal21)
                    {
                        int nLocal23 = 0;
                        for (; nLocal23 < nLocal22; ++nLocal23)
                        {
                                    unsigned short nLocal24;
                            sub_00000001431F1980(&nLocal24);
                            sub_00000001439155F0(pArg1, &nLocal24);
                            pLocal21->n00 = (int)(long long)sub_00000001439A2060((short)nLocal24);
                            pLocal21 = (Object_143959D70_3*)((char*)pLocal21 + nArg13);
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal22 * sub_000000014395EE40());
                    }
                }
                break;
            }
            case 2:
            {
                int nLocal25 = nArg7;
                for (; nLocal25 <= nArg8; ++nLocal25)
                {
                    Object_143959D70_4* pLocal26 = (Object_143959D70_4*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal25 - nArg11) * (long long)pArg14));
                    int nLocal27 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal25 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal26)
                    {
                        int nLocal28 = 0;
                        for (; nLocal28 < nLocal27; ++nLocal28)
                        {
                                    float fLocal29;
                            sub_0000000143915530(pArg1, &fLocal29);
                            pLocal26->n00 = (int)(long long)sub_00000001439A20D0(fLocal29);
                            pLocal26 = (Object_143959D70_4*)((char*)pLocal26 + nArg13);
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal27 * sub_00000001439225C0());
                    }
                }
                break;
            }
            default:
                throw Iex::ArgExc("Unknown pixel data type.");
            }
            break;
        }
        case 1:
        {
            switch (nArg20)
            {
            case 0:
            {
                int nLocal30 = nArg7;
                for (; nLocal30 <= nArg8; ++nLocal30)
                {
                    void* pLocal31 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal30 - nArg11) * (long long)pArg14));
                    int nLocal32 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal30 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal31)
                    {
                        int nLocal33 = 0;
                        for (; nLocal33 < nLocal32; ++nLocal33)
                        {
                                    int nLocal34;
                            sub_000000014395ED80(pArg1, &nLocal34);
                            sub_00000001431F2190((unsigned short*)pLocal31, sub_00000001439A2140(nLocal34).n00);
                            pLocal31 = (char*)pLocal31 + nArg13;
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal32 * size());
                    }
                }
                break;
            }
            case 1:
            {
                int nLocal36 = nArg7;
                for (; nLocal36 <= nArg8; ++nLocal36)
                {
                    void* pLocal37 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal36 - nArg11) * (long long)pArg14));
                    int nLocal38 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal36 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal37)
                    {
                        int nLocal39 = 0;
                        for (; nLocal39 < nLocal38; ++nLocal39)
                        {
                            sub_00000001439155F0(pArg1, pLocal37);
                            pLocal37 = (char*)pLocal37 + nArg13;
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal38 * sub_000000014395EE40());
                    }
                }
                break;
            }
            case 2:
            {
                int nLocal40 = nArg7;
                for (; nLocal40 <= nArg8; ++nLocal40)
                {
                    void* pLocal41 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal40 - nArg11) * (long long)pArg14));
                    int nLocal42 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal40 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal41)
                    {
                        int nLocal43 = 0;
                        for (; nLocal43 < nLocal42; ++nLocal43)
                        {
                                    float fLocal44;
                            sub_0000000143915530(pArg1, &fLocal44);
                            sub_00000001431F2190((unsigned short*)pLocal41, sub_00000001439A21A0(fLocal44).n00);
                            pLocal41 = (char*)pLocal41 + nArg13;
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal42 * sub_00000001439225C0());
                    }
                }
                break;
            }
            default:
                throw Iex::ArgExc("Unknown pixel data type.");
            }
            break;
        }
        case 2:
        {
            switch (nArg20)
            {
            case 0:
            {
                int nLocal46 = nArg7;
                for (; nLocal46 <= nArg8; ++nLocal46)
                {
                    Object_143959D70_7* pLocal47 = (Object_143959D70_7*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal46 - nArg11) * (long long)pArg14));
                    int nLocal48 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal46 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal47)
                    {
                        int nLocal49 = 0;
                        for (; nLocal49 < nLocal48; ++nLocal49)
                        {
                                    unsigned int nLocal50;
                            sub_000000014395ED80(pArg1, &nLocal50);
                            pLocal47->f00 = (float)nLocal50;
                            pLocal47 = (Object_143959D70_7*)((char*)pLocal47 + nArg13);
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal48 * size());
                    }
                }
                break;
            }
            case 1:
            {
                int nLocal51 = nArg7;
                for (; nLocal51 <= nArg8; ++nLocal51)
                {
                    Object_143959D70_8* pLocal52 = (Object_143959D70_8*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal51 - nArg11) * (long long)pArg14));
                    int nLocal53 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal51 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal52)
                    {
                        int nLocal54 = 0;
                        for (; nLocal54 < nLocal53; ++nLocal54)
                        {
                                    unsigned short nLocal55;
                            sub_00000001431F1980(&nLocal55);
                            sub_00000001439155F0(pArg1, &nLocal55);
                            pLocal52->f00 = sub_00000001431F2530((unsigned short*)(&nLocal55));
                            pLocal52 = (Object_143959D70_8*)((char*)pLocal52 + nArg13);
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal53 * sub_000000014395EE40());
                    }
                }
                break;
            }
            case 2:
            {
                int nLocal56 = nArg7;
                for (; nLocal56 <= nArg8; ++nLocal56)
                {
                    void* pLocal57 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal56 - nArg11) * (long long)pArg14));
                    int nLocal58 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal56 - nArg9, nArg6 - nArg10))->n00;
                    if (pLocal57)
                    {
                        int nLocal59 = 0;
                        for (; nLocal59 < nLocal58; ++nLocal59)
                        {
                            sub_0000000143915530(pArg1, pLocal57);
                            pLocal57 = (char*)pLocal57 + nArg13;
                        }
                    }
                    else
                    {
                        sub_000000014395EE50(pArg1, nLocal58 * sub_00000001439225C0());
                    }
                }
                break;
            }
            default:
                throw Iex::ArgExc("Unknown pixel data type.");
            }
            break;
        }
        default:
            throw Iex::ArgExc("Unknown pixel data type.");
        }
        return;
    }
    switch (nArg19)
    {
    case 0:
    {
        switch (nArg20)
        {
        case 0:
        {
            int nLocal60 = nArg7;
            for (; nLocal60 <= nArg8; ++nLocal60)
            {
                void* pLocal61 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal60 - nArg11) * (long long)pArg14));
                int nLocal62 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal60 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal61)
                {
                    int nLocal63 = 0;
                    for (; nLocal63 < nLocal62; ++nLocal63)
                    {
                        unsigned long long nLocal64 = 0;
                        for (; nLocal64 < 4; ++nLocal64)
                        {
                            ((Object_143959D70_9*)((char*)pLocal61 + nLocal64))->n00 = ((Items_unsigned_char*)pArg1->p00)->a[nLocal64];
                        }
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal61 = (char*)pLocal61 + nArg13;
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal62);
                }
            }
            break;
        }
        case 1:
        {
            int nLocal65 = nArg7;
            for (; nLocal65 <= nArg8; ++nLocal65)
            {
                Object_143959D70_12* pLocal66 = (Object_143959D70_12*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal65 - nArg11) * (long long)pArg14));
                int nLocal67 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal65 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal66)
                {
                    int nLocal68 = 0;
                    for (; nLocal68 < nLocal67; ++nLocal68)
                    {
                        unsigned short nLocal69 = *(unsigned short*)((char*)pArg1->p00 + 0);
                        pLocal66->n00 = (int)(long long)sub_00000001439A2060((short)nLocal69);
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n02);
                        pLocal66 = (Object_143959D70_12*)((char*)pLocal66 + nArg13);
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((short*)pArg1->p00 + nLocal67);
                }
            }
            break;
        }
        case 2:
        {
            int nLocal70 = nArg7;
            for (; nLocal70 <= nArg8; ++nLocal70)
            {
                Object_143959D70_13* pLocal71 = (Object_143959D70_13*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal70 - nArg11) * (long long)pArg14));
                int nLocal72 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal70 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal71)
                {
                    int nLocal73 = 0;
                    for (; nLocal73 < nLocal72; ++nLocal73)
                    {
                        unsigned long long nLocal74 = 0;
                                unsigned char aLocal75[4];
                        for (; nLocal74 < 4; ++nLocal74)
                        {
                            aLocal75[nLocal74] = ((Items_unsigned_char*)pArg1->p00)->a[nLocal74];
                        }
                        pLocal71->n00 = (int)(long long)sub_00000001439A20D0(*(float*)&*(int*)((char*)&aLocal75 + 0));
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal71 = (Object_143959D70_13*)((char*)pLocal71 + nArg13);
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal72);
                }
            }
            break;
        }
        default:
            throw Iex::ArgExc("Unknown pixel data type.");
        }
        break;
    }
    case 1:
    {
        switch (nArg20)
        {
        case 0:
        {
            int nLocal76 = nArg7;
            for (; nLocal76 <= nArg8; ++nLocal76)
            {
                void* pLocal77 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal76 - nArg11) * (long long)pArg14));
                int nLocal78 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal76 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal77)
                {
                    int nLocal79 = 0;
                    for (; nLocal79 < nLocal78; ++nLocal79)
                    {
                        unsigned long long nLocal80 = 0;
                                unsigned char aLocal81[4];
                        for (; nLocal80 < 4; ++nLocal80)
                        {
                            aLocal81[nLocal80] = ((Items_unsigned_char*)pArg1->p00)->a[nLocal80];
                        }
                        sub_00000001431F2190((unsigned short*)pLocal77, sub_00000001439A2140(*(int*)((char*)&aLocal81 + 0)).n00);
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal77 = (char*)pLocal77 + nArg13;
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal78);
                }
            }
            break;
        }
        case 1:
        {
            int nLocal83 = nArg7;
            for (; nLocal83 <= nArg8; ++nLocal83)
            {
                void* pLocal84 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal83 - nArg11) * (long long)pArg14));
                int nLocal85 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal83 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal84)
                {
                    int nLocal86 = 0;
                    for (; nLocal86 < nLocal85; ++nLocal86)
                    {
                        sub_00000001431F2190((unsigned short*)pLocal84, *(unsigned short*)((char*)pArg1->p00 + 0));
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n02);
                        pLocal84 = (char*)pLocal84 + nArg13;
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((short*)pArg1->p00 + nLocal85);
                }
            }
            break;
        }
        case 2:
        {
            int nLocal87 = nArg7;
            for (; nLocal87 <= nArg8; ++nLocal87)
            {
                void* pLocal88 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal87 - nArg11) * (long long)pArg14));
                int nLocal89 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal87 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal88)
                {
                    int nLocal90 = 0;
                    for (; nLocal90 < nLocal89; ++nLocal90)
                    {
                        unsigned long long nLocal91 = 0;
                                unsigned char aLocal92[4];
                        for (; nLocal91 < 4; ++nLocal91)
                        {
                            aLocal92[nLocal91] = ((Items_unsigned_char*)pArg1->p00)->a[nLocal91];
                        }
                        sub_00000001431F2190((unsigned short*)pLocal88, sub_00000001439A21A0(*(float*)&*(int*)((char*)&aLocal92 + 0)).n00);
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal88 = (char*)pLocal88 + nArg13;
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal89);
                }
            }
            break;
        }
        default:
            throw Iex::ArgExc("Unknown pixel data type.");
        }
        break;
    }
    case 2:
    {
        switch (nArg20)
        {
        case 0:
        {
            int nLocal94 = nArg7;
            for (; nLocal94 <= nArg8; ++nLocal94)
            {
                Object_143959D70_14* pLocal95 = (Object_143959D70_14*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal94 - nArg11) * (long long)pArg14));
                int nLocal96 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal94 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal95)
                {
                    int nLocal97 = 0;
                    for (; nLocal97 < nLocal96; ++nLocal97)
                    {
                        unsigned long long nLocal98 = 0;
                                unsigned char aLocal99[4];
                        for (; nLocal98 < 4; ++nLocal98)
                        {
                            aLocal99[nLocal98] = ((Items_unsigned_char*)pArg1->p00)->a[nLocal98];
                        }
                        pLocal95->f00 = (float)(unsigned int)(*(int*)((char*)&aLocal99 + 0));
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal95 = (Object_143959D70_14*)((char*)pLocal95 + nArg13);
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal96);
                }
            }
            break;
        }
        case 1:
        {
            int nLocal100 = nArg7;
            for (; nLocal100 <= nArg8; ++nLocal100)
            {
                Object_143959D70_15* pLocal101 = (Object_143959D70_15*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal100 - nArg11) * (long long)pArg14));
                int nLocal102 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal100 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal101)
                {
                    int nLocal103 = 0;
                    for (; nLocal103 < nLocal102; ++nLocal103)
                    {
                        unsigned short nLocal104 = *(unsigned short*)((char*)pArg1->p00 + 0);
                        pLocal101->f00 = sub_00000001431F2530(&nLocal104);
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n02);
                        pLocal101 = (Object_143959D70_15*)((char*)pLocal101 + nArg13);
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((short*)pArg1->p00 + nLocal102);
                }
            }
            break;
        }
        case 2:
        {
            int nLocal105 = nArg7;
            for (; nLocal105 <= nArg8; ++nLocal105)
            {
                void* pLocal106 = (void*)(*(long long*)((char*)((char*)pArg2 + (long long)(nArg6 - nArg12) * (long long)pArg15) + (long long)(nLocal105 - nArg11) * (long long)pArg14));
                int nLocal107 = ((Object_143959D70*)sub_0000000143958A10(pArg3, *(int*)&pArg4, nArg5, nLocal105 - nArg9, nArg6 - nArg10))->n00;
                if (pLocal106)
                {
                    int nLocal108 = 0;
                    for (; nLocal108 < nLocal107; ++nLocal108)
                    {
                        unsigned long long nLocal109 = 0;
                        for (; nLocal109 < 4; ++nLocal109)
                        {
                            ((Object_143959D70_16*)((char*)pLocal106 + nLocal109))->n00 = ((Items_unsigned_char*)pArg1->p00)->a[nLocal109];
                        }
                        pArg1->p00 = (Object_143959D70_10*)(&pArg1->p00->n04);
                        pLocal106 = (char*)pLocal106 + nArg13;
                    }
                }
                else
                {
                    pArg1->p00 = (Object_143959D70_10*)((int*)pArg1->p00 + nLocal107);
                }
            }
            break;
        }
        default:
            throw Iex::ArgExc("Unknown pixel data type.");
        }
        break;
    }
    default:
        throw Iex::ArgExc("Unknown pixel data type.");
    }
}
