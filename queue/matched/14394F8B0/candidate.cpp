// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
struct Object_14394F8B0;
struct Object_14394F8B0_1;
struct Object_14394F8B0_2;
struct Object_14394F8B0_3;
struct Object_14394F8B0_4;
struct Object_14394F8B0_5;
struct Object_14394F8B0_6;
struct Object_14394F8B0_7;
struct Object_14394F8B0_8;
struct Object_14394F8B0_9;
struct Object_14394F8B0_10;
struct Object_14394F8B0_11;
struct Object_14394F8B0_12;
struct Object_14394F8B0_13;
struct Object_14394F8B0
{
    void* p00;                          // 0x00
};
struct Object_14394F8B0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
};
struct Object_14394F8B0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_14394F8B0_3
{
    int n00;                            // 0x00
};
struct Object_14394F8B0_4
{
    void* _unk0x00[3];
};
struct Object_14394F8B0_5
{
    void* _unk0x00[3];
};
struct Object_14394F8B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14394F8B0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_12
{
    unsigned char n00;                  // 0x00
};
struct Object_14394F8B0_13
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
class InputExc : public Iex::BaseExc
{
public:
    InputExc(const char*);   // 0x0000000143859070
    InputExc(const InputExc&);   // 0x0000000143848B50
    virtual ~InputExc() noexcept;   // 0x0000000143849650
};
}
void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
int sub_0000000143858680(int, int);   // 0x0000000143858680
void sub_0000000143921A50(void*, unsigned short);   // 0x0000000143921A50
void sub_0000000143950190();   // 0x0000000143950190
void sub_00000001439501F0();   // 0x00000001439501F0
int sub_0000000143958710(int, int, int);   // 0x0000000143958710
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001447F3D20(void*, int*, void*, int);   // 0x00000001447F3D20

// 0x000000014394F8B0
void* sub_000000014394F8B0(Object_14394F8B0_1* pArg1, void* pArg2, int nArg3, Object_14394F8B0_2* pArg4, Object_14394F8B0* pArg5)
{
    if (!nArg3)
    {
        pArg5->p00 = pArg1->p20;
        return 0;
    }
    int nLocal2 = pArg1->n10 * pArg1->n14;
    if (sub_00000001447F3D20(pArg1->p18, &nLocal2, pArg2, nArg3))
    {
        throw Iex::InputExc("Data decompression (zlib) failed.");
    }
    int nLocal3 = pArg4->n00;
    int nLocal4 = ((Object_14394F8B0_3*)sub_0000000143857EA0(&pArg4->n08, &pArg1->n34))->n00;
    int nLocal5 = pArg4->n04;
    int nLocal6 = ((Object_14394F8B0_3*)sub_0000000143857EA0(&pArg4->n0C, &pArg1->n38))->n00;
    void* pLocal7 = pArg1->p18;
    unsigned long long nLocal1 = (unsigned long long)pArg1->p20;
    int nLocal8 = nLocal5;
    for (; nLocal8 <= nLocal6; ++nLocal8)
    {
        Object_14394F8B0_4 tLocal9;
        begin(pArg1->p28, &tLocal9);
        Object_14394F8B0_5 tLocal11;
        unsigned char nLocal10;
        for (; (nLocal10 = (unsigned char)sub_00000001431F2470(&tLocal9, end(pArg1->p28, &tLocal11)), sub_00000001431F1ED0(&tLocal11), nLocal10); sub_00000001431F29D0(&tLocal9))
        {
            Object_14394F8B0_6* pLocal12 = (Object_14394F8B0_6*)sub_0000000143830A30((Object_143830A30*)(&tLocal9));
            if (sub_0000000143858680(nLocal8, pLocal12->n08))
            {
                continue;
            }
            int nLocal13 = sub_0000000143958710(pLocal12->n04, nLocal3, nLocal4);
            int nLocal14 = 0;
            switch (pLocal12->n00)
            {
                long long aLocal15[4];
            case 0:
            {
                aLocal15[0] = (long long)pLocal7;
                aLocal15[1] = aLocal15[0] + (long long)nLocal13;
                aLocal15[2] = aLocal15[1] + (long long)nLocal13;
                aLocal15[3] = aLocal15[2] + (long long)nLocal13;
                pLocal7 = (void*)(aLocal15[3] + (long long)nLocal13);
                if ((unsigned int)(int)(long long)((char*)pLocal7 - (char*)pArg1->p18) > (unsigned int)nLocal2)
                {
                    sub_0000000143950190();
                }
                int nLocal16 = 0;
                for (; nLocal16 < nLocal13; ++nLocal16)
                {
                    int nLocal17 = ((Object_14394F8B0_7*)aLocal15[0])->n00 << 24 | ((Object_14394F8B0_8*)aLocal15[1])->n00 << 16 | ((Object_14394F8B0_9*)aLocal15[2])->n00 << 8 | ((Object_14394F8B0_10*)aLocal15[3])->n00;
                    ++aLocal15[3];
                    ++aLocal15[2];
                    ++aLocal15[1];
                    ++aLocal15[0];
                    nLocal14 += nLocal17;
                    unsigned long long nLocal18 = (unsigned long long)(&nLocal14);
                    unsigned long long nLocal19 = 0;
                    for (; nLocal19 < 4; ++nLocal19)
                    {
                        ((Object_14394F8B0_11*)nLocal1)->n00 = ((Object_14394F8B0_12*)nLocal18)->n00;
                        ++nLocal1;
                        ++nLocal18;
                    }
                }
                break;
            }
            case 1:
            {
                aLocal15[0] = (long long)pLocal7;
                aLocal15[1] = aLocal15[0] + (long long)nLocal13;
                pLocal7 = (void*)(aLocal15[1] + (long long)nLocal13);
                if ((unsigned int)(int)(long long)((char*)pLocal7 - (char*)pArg1->p18) > (unsigned int)nLocal2)
                {
                    sub_0000000143950190();
                }
                int nLocal20 = 0;
                for (; nLocal20 < nLocal13; ++nLocal20)
                {
                    int nLocal21 = ((Object_14394F8B0_7*)aLocal15[0])->n00 << 8 | ((Object_14394F8B0_8*)aLocal15[1])->n00;
                    ++aLocal15[1];
                    ++aLocal15[0];
                    nLocal14 += nLocal21;
                    void* pLocal22 = (void*)nLocal1;
                    sub_0000000143921A50(pLocal22, *(unsigned short*)((char*)&nLocal14 + 0));
                    nLocal1 += 2;
                }
                break;
            }
            case 2:
            {
                aLocal15[0] = (long long)pLocal7;
                aLocal15[1] = aLocal15[0] + (long long)nLocal13;
                aLocal15[2] = aLocal15[1] + (long long)nLocal13;
                pLocal7 = (void*)(aLocal15[2] + (long long)nLocal13);
                if ((unsigned int)(int)(long long)((char*)pLocal7 - (char*)pArg1->p18) > (unsigned int)nLocal2)
                {
                    sub_0000000143950190();
                }
                int nLocal23 = 0;
                for (; nLocal23 < nLocal13; ++nLocal23)
                {
                    int nLocal24 = ((Object_14394F8B0_7*)aLocal15[0])->n00 << 24 | ((Object_14394F8B0_8*)aLocal15[1])->n00 << 16 | ((Object_14394F8B0_9*)aLocal15[2])->n00 << 8;
                    ++aLocal15[2];
                    ++aLocal15[1];
                    ++aLocal15[0];
                    nLocal14 += nLocal24;
                    unsigned long long nLocal25 = (unsigned long long)(&nLocal14);
                    unsigned long long nLocal26 = 0;
                    for (; nLocal26 < 4; ++nLocal26)
                    {
                        ((Object_14394F8B0_11*)nLocal1)->n00 = ((Object_14394F8B0_13*)nLocal25)->n00;
                        ++nLocal1;
                        ++nLocal25;
                    }
                }
                break;
            }
            default:
                false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfPxr24Compressor.cpp", 541), 0);
            }
        }
        sub_00000001431F1ED0(&tLocal9);
    }
    if ((unsigned int)(int)(long long)((char*)pLocal7 - (char*)pArg1->p18) < (unsigned int)nLocal2)
    {
        sub_00000001439501F0();
    }
    pArg5->p00 = pArg1->p20;
    return (void*)(nLocal1 - (long long)pArg1->p20);
}
