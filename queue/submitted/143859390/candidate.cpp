// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385C6B0;
struct Object_143859390;
struct Object_143859390_1;
struct Object_143859390_2;
struct Object_143859390
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143859390_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143859390_2
{
    Object_143859390_1* p00;            // 0x00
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
void sub_0000000143859A10();   // 0x0000000143859A10
void sub_0000000143859A30(void*, void*);   // 0x0000000143859A30
bool sub_000000014385ACE0(void*);   // 0x000000014385ACE0
void* sub_000000014385C6B0(Object_14385C6B0*, void*, void*);   // 0x000000014385C6B0

// 0x0000000143859390
void sub_0000000143859390(Object_143859390* pArg1, void* pArg2, int nArg3)
{
    Object_143859390_2* pLocal1 = (Object_143859390_2*)pArg1->p30;
    if (sub_000000014385ACE0(&((char*)pLocal1)[pLocal1->p00->n04]))
    {
        throw Iex::InputExc("Unexpected end of file.");
    }
    sub_0000000143859A10();
    sub_000000014385C6B0((Object_14385C6B0*)pArg1->p30, pArg2, (void*)(long long)nArg3);
    sub_0000000143859A30(pArg1->p30, (void*)(long long)nArg3);
}
