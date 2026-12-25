// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439543A0;
struct Object_1439543A0_1;
struct Object_1439543A0_2;
struct Object_1439543A0_3;
struct Object_1439543A0_4;
struct Object_1439543A0
{
    char _unk0x00[0x8];
    Object_1439543A0_4* p08;            // 0x08
};
struct Object_1439543A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439543A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439543A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1439543A0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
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
extern "C" double ceil(double);
int sub_00000001447F3B00(void*, void*, void*, int);   // 0x00000001447F3B00

// 0x00000001439543A0
int sub_00000001439543A0(Object_1439543A0* pArg1, unsigned long long nArg2, int nArg3, void* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p08;
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg1->p08 + ((nArg3 + 1) / 2));
    void* pLocal3 = (void*)(nArg2 + (long long)nArg3);
    while (true)
    {
        if ((void*)nArg2 < pLocal3)
        {
            ((Object_1439543A0_1*)nLocal1)->n00 = ((Object_1439543A0_2*)nArg2)->n00;
            ++nLocal1;
            ++nArg2;
        }
        else
        {
            break;
        }
        if ((void*)nArg2 < pLocal3)
        {
            ((Object_1439543A0_3*)nLocal2)->n00 = ((Object_1439543A0_2*)nArg2)->n00;
            ++nLocal2;
            ++nArg2;
        }
        else
        {
            break;
        }
    }
    unsigned long long nLocal4 = (unsigned long long)(&pArg1->p08->n01);
    void* pLocal5 = (char*)pArg1->p08 + nArg3;
    int nLocal6 = ((unsigned char*)((void*)nLocal4))[-1];
    while ((void*)nLocal4 < pLocal5)
    {
        int nLocal7 = ((unsigned char*)((void*)nLocal4))[0] - nLocal6 + 384;
        nLocal6 = ((unsigned char*)((void*)nLocal4))[0];
        ((unsigned char*)((void*)nLocal4))[0] = *(unsigned char*)((char*)&nLocal7 + 0);
        ++nLocal4;
    }
    int nLocal8 = (int)ceil((double)nArg3 * 1.01) + 100;
    if (sub_00000001447F3B00(pArg4, &nLocal8, pArg1->p08, nArg3))
    {
        throw Iex::BaseExc("Data compression (zlib) failed.");
    }
    return nLocal8;
}
