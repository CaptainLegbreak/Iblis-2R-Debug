// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383D810;
struct Object_143928800;
struct Object_14392B6D0;
struct Object_1439282A0;
struct Object_1439282A0_1;
struct Object_1439282A0_2;
struct Object_1439282A0
{
    char _unk0x00[0x8];
    Object_1439282A0_2* p08;            // 0x08
};
struct Object_1439282A0_1
{
    void* _unk0x00[2];
};
struct Object_1439282A0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    unsigned long long nB8;             // 0xB8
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
namespace ThreadPool {
struct Data
{
    void finish();   // 0x0000000143928CC0
    void* _unk0x00[1];
};
}
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383D810(Object_14383D810*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void* sub_0000000143928800(Object_143928800*, void*);   // 0x0000000143928800
void* sub_000000014392B6D0(Object_14392B6D0*, void*);   // 0x000000014392B6D0

// 0x00000001439282A0
void sub_00000001439282A0(Object_1439282A0* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        throw Iex::ArgExc("Attempt to set the number of threads in a thread pool to a negative value.");
    }
    Object_1439282A0_1 tLocal1;
    sub_000000014383D810((Object_14383D810*)(&tLocal1), &pArg1->p08->n70, 1);
    if ((unsigned long long)(long long)nArg2 > pArg1->p08->nB8)
    {
        while (pArg1->p08->nB8 < (unsigned long long)(long long)nArg2)
        {
            void* pLocal2 = operator new(24);
            void* pLocal3 = pLocal2 ? sub_0000000143928800((Object_143928800*)pLocal2, pArg1->p08) : 0;
            sub_000000014392B6D0((Object_14392B6D0*)(&pArg1->p08->nA0), &pLocal3);
            ++pArg1->p08->nB8;
        }
    }
    else
    {
        if ((unsigned long long)(long long)nArg2 < pArg1->p08->nB8)
        {
            ((ThreadPool::Data*)pArg1->p08)->finish();
            while (pArg1->p08->nB8 < (unsigned long long)(long long)nArg2)
            {
                void* pLocal4 = operator new(24);
                void* pLocal5 = pLocal4 ? sub_0000000143928800((Object_143928800*)pLocal4, pArg1->p08) : 0;
                sub_000000014392B6D0((Object_14392B6D0*)(&pArg1->p08->nA0), &pLocal5);
                ++pArg1->p08->nB8;
            }
        }
    }
    sub_000000014383DA70(&tLocal1);
}
