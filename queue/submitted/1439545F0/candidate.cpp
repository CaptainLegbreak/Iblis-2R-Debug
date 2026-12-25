// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439545F0;
struct Object_1439545F0_1;
struct Object_1439545F0_2;
struct Object_1439545F0_3;
struct Object_1439545F0_4;
struct Object_1439545F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_1439545F0_1* p08;            // 0x08
};
struct Object_1439545F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1439545F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439545F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439545F0_4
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
int sub_00000001447F3D20(void*, int*, void*, int);   // 0x00000001447F3D20

// 0x00000001439545F0
int sub_00000001439545F0(Object_1439545F0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = pArg1->n00;
    if (sub_00000001447F3D20(pArg1->p08, &nLocal1, pArg2, nArg3))
    {
        throw Iex::InputExc("Data decompression (zlib) failed.");
    }
    unsigned long long nLocal2 = (unsigned long long)(&pArg1->p08->n01);
    void* pLocal3 = (char*)pArg1->p08 + (unsigned int)nLocal1;
    while ((void*)nLocal2 < pLocal3)
    {
        int nLocal4 = ((unsigned char*)((void*)nLocal2))[-1] + ((unsigned char*)((void*)nLocal2))[0] - 128;
        ((unsigned char*)((void*)nLocal2))[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        ++nLocal2;
    }
    unsigned long long nLocal5 = (unsigned long long)pArg1->p08;
    unsigned long long nLocal6 = (unsigned long long)((char*)pArg1->p08 + ((unsigned int)(nLocal1 + 1) / 2));
    unsigned long long nLocal7 = (unsigned long long)pArg4;
    void* pLocal8 = (void*)(nLocal7 + (unsigned long long)(unsigned int)nLocal1);
    while (true)
    {
        if ((void*)nLocal7 < pLocal8)
        {
            ((Object_1439545F0_2*)nLocal7)->n00 = ((Object_1439545F0_3*)nLocal5)->n00;
            ++nLocal7;
            ++nLocal5;
        }
        else
        {
            break;
        }
        if ((void*)nLocal7 < pLocal8)
        {
            ((Object_1439545F0_2*)nLocal7)->n00 = ((Object_1439545F0_4*)nLocal6)->n00;
            ++nLocal7;
            ++nLocal6;
        }
        else
        {
            break;
        }
    }
    return nLocal1;
}
