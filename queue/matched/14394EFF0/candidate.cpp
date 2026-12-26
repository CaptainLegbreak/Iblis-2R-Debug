// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
struct Object_14394EFF0;
struct Object_14394EFF0_1;
struct Object_14394EFF0_2;
struct Object_14394EFF0_3;
struct Object_14394EFF0_4;
struct Object_14394EFF0_5;
struct Object_14394EFF0_6;
struct Object_14394EFF0_7;
struct Object_14394EFF0_8;
struct Object_14394EFF0_9;
struct Object_14394EFF0_10;
struct Object_14394EFF0_11;
struct Object_14394EFF0_12;
struct Object_14394EFF0_13;
struct Object_14394EFF0
{
    void* p00;                          // 0x00
};
struct Object_14394EFF0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
};
struct Object_14394EFF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_14394EFF0_3
{
    int n00;                            // 0x00
};
struct Object_14394EFF0_4
{
    void* _unk0x00[3];
};
struct Object_14394EFF0_5
{
    void* _unk0x00[3];
};
struct Object_14394EFF0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14394EFF0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14394EFF0_8
{
    unsigned short n00;                 // 0x00
};
struct Object_14394EFF0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14394EFF0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_14394EFF0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_14394EFF0_12
{
    unsigned char n00;                  // 0x00
};
struct Object_14394EFF0_13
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
    BaseExc(const char*);   // 0x0000000143831180
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;   // 0x0000000143831650
    void* _unk[5];
};
}
void* sub_00000001431F1980(void*);   // 0x00000001431F1980
void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
int sub_0000000143858680(int, int);   // 0x0000000143858680
int sub_0000000143950840(float);   // 0x0000000143950840
int sub_0000000143958710(int, int, int);   // 0x0000000143958710
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" double ceil(double);
int sub_00000001447F3B00(void*, void*, void*, int);   // 0x00000001447F3B00

struct Frame_14394EFF0_1
{
    unsigned char nLocal21x;
    int nLocal13;
};

// 0x000000014394EFF0
int sub_000000014394EFF0(Object_14394EFF0_1* pArg1, unsigned long long nArg2, int nArg3, Object_14394EFF0_2* pArg4, Object_14394EFF0* pArg5)
{
    Frame_14394EFF0_1 tFrame1;
    if (!nArg3)
    {
        pArg5->p00 = pArg1->p20;
        return 0;
    }
    int nLocal2 = pArg4->n00;
    int nLocal3 = ((Object_14394EFF0_3*)sub_0000000143857EA0(&pArg4->n08, &pArg1->n34))->n00;
    int nLocal4 = pArg4->n04;
    int nLocal5 = ((Object_14394EFF0_3*)sub_0000000143857EA0(&pArg4->n0C, &pArg1->n38))->n00;
    void* pLocal6 = pArg1->p18;
    int nLocal7 = nLocal4;
    for (; nLocal7 <= nLocal5; ++nLocal7)
    {
        Object_14394EFF0_4 tLocal8;
        begin(pArg1->p28, &tLocal8);
        unsigned char nLocal9;
        Object_14394EFF0_5 tLocal10;
        for (; (nLocal9 = (unsigned char)sub_00000001431F2470(&tLocal8, end(pArg1->p28, &tLocal10)), sub_00000001431F1ED0(&tLocal10), nLocal9); sub_00000001431F29D0(&tLocal8))
        {
            Object_14394EFF0_6* pLocal11 = (Object_14394EFF0_6*)sub_0000000143830A30((Object_143830A30*)(&tLocal8));
            if (sub_0000000143858680(nLocal7, pLocal11->n08))
            {
                continue;
            }
            int nLocal12 = sub_0000000143958710(pLocal11->n04, nLocal2, nLocal3);
            tFrame1.nLocal13 = 0;
            switch (pLocal11->n00)
            {
                long long aLocal14[4];
            case 0:
            {
                aLocal14[0] = (long long)pLocal6;
                aLocal14[1] = aLocal14[0] + (long long)nLocal12;
                aLocal14[2] = aLocal14[1] + (long long)nLocal12;
                aLocal14[3] = aLocal14[2] + (long long)nLocal12;
                pLocal6 = (void*)(aLocal14[3] + (long long)nLocal12);
                int nLocal15 = 0;
                for (; nLocal15 < nLocal12; ++nLocal15)
                {
                        int nLocal17;
                    unsigned long long nLocal16 = (unsigned long long)(&nLocal17);
                    unsigned long long nLocal18 = 0;
                    for (; nLocal18 < 4; ++nLocal18)
                    {
                        ((Object_14394EFF0_7*)nLocal16)->n00 = *(unsigned char*)((char*)((void*)nArg2) + 0);
                        ++nLocal16;
                        ++nArg2;
                    }
                    unsigned int nLocal19 = nLocal17 - tFrame1.nLocal13;
                    tFrame1.nLocal13 = nLocal17;
                    ((Object_14394EFF0_9*)aLocal14[0])->n00 = (unsigned char)(nLocal19 >> 24);
                    ++aLocal14[0];
                    ((Object_14394EFF0_10*)aLocal14[1])->n00 = (unsigned char)(nLocal19 >> 16);
                    ++aLocal14[1];
                    ((Object_14394EFF0_11*)aLocal14[2])->n00 = (unsigned char)(nLocal19 >> 8);
                    ++aLocal14[2];
                    ((Object_14394EFF0_12*)aLocal14[3])->n00 = *(unsigned char*)((char*)&nLocal19 + 0);
                    ++aLocal14[3];
                }
                break;
            }
            case 1:
            {
                aLocal14[0] = (long long)pLocal6;
                aLocal14[1] = aLocal14[0] + (long long)nLocal12;
                pLocal6 = (void*)(aLocal14[1] + (long long)nLocal12);
                int nLocal20 = 0;
                for (; nLocal20 < nLocal12; ++nLocal20)
                {
                        ;
                    sub_00000001431F1980(&tFrame1.nLocal21x);
                    sub_00000001431F2190((unsigned short*)(&(*(unsigned char*)((char*)&tFrame1.nLocal21x + 0))), ((Object_14394EFF0_8*)nArg2)->n00);
                    nArg2 += 2;
                    unsigned int nLocal22 = sub_0000000143838DF0(&(*(unsigned char*)((char*)&tFrame1.nLocal21x + 0))) - tFrame1.nLocal13;
                    tFrame1.nLocal13 = sub_0000000143838DF0(&(*(unsigned char*)((char*)&tFrame1.nLocal21x + 0)));
                    ((Object_14394EFF0_9*)aLocal14[0])->n00 = (unsigned char)(nLocal22 >> 8);
                    ++aLocal14[0];
                    ((Object_14394EFF0_10*)aLocal14[1])->n00 = *(unsigned char*)((char*)&nLocal22 + 0);
                    ++aLocal14[1];
                }
                break;
            }
            case 2:
            {
                aLocal14[0] = (long long)pLocal6;
                aLocal14[1] = aLocal14[0] + (long long)nLocal12;
                aLocal14[2] = aLocal14[1] + (long long)nLocal12;
                pLocal6 = (void*)(aLocal14[2] + (long long)nLocal12);
                int nLocal23 = 0;
                for (; nLocal23 < nLocal12; ++nLocal23)
                {
                        float fLocal25;
                    unsigned long long nLocal24 = (unsigned long long)(&fLocal25);
                    unsigned long long nLocal26 = 0;
                    for (; nLocal26 < 4; ++nLocal26)
                    {
                        ((Object_14394EFF0_13*)nLocal24)->n00 = *(unsigned char*)((char*)((void*)nArg2) + 0);
                        ++nLocal24;
                        ++nArg2;
                    }
                    int nLocal27 = sub_0000000143950840(fLocal25);
                    unsigned int nLocal28 = nLocal27 - tFrame1.nLocal13;
                    tFrame1.nLocal13 = nLocal27;
                    ((Object_14394EFF0_9*)aLocal14[0])->n00 = (unsigned char)(nLocal28 >> 16);
                    ++aLocal14[0];
                    ((Object_14394EFF0_10*)aLocal14[1])->n00 = (unsigned char)(nLocal28 >> 8);
                    ++aLocal14[1];
                    ((Object_14394EFF0_11*)aLocal14[2])->n00 = *(unsigned char*)((char*)&nLocal28 + 0);
                    ++aLocal14[2];
                }
                break;
            }
            default:
                false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfPxr24Compressor.cpp", 395), 0);
            }
        }
        sub_00000001431F1ED0(&tLocal8);
    }
    int nLocal1 = (int)ceil((double)(long long)((char*)pLocal6 - (char*)pArg1->p18) * 1.01) + 100;
    if (sub_00000001447F3B00(pArg1->p20, &nLocal1, pArg1->p18, (int)(long long)((char*)pLocal6 - (char*)pArg1->p18)))
    {
        throw Iex::BaseExc("Data compression (zlib) failed.");
    }
    pArg5->p00 = pArg1->p20;
    return nLocal1;
}
