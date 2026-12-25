// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143859B80;
struct Object_143859B80_1;
struct Object_143859B80_2;
struct Object_143859B80
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143859B80_1
{
    Object_143859B80* p00;              // 0x00
};
struct Object_143859B80_2
{
    int n00;                            // 0x00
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
class ErrnoExc : public Iex::BaseExc
{
public:
    ErrnoExc(const char*);   // 0x000000014385A7B0
    ErrnoExc(const ErrnoExc&);   // 0x000000014385A760
    virtual ~ErrnoExc() noexcept;   // 0x000000014385AA50
};
}
bool sub_000000014385ACE0(void*);   // 0x000000014385ACE0
void sub_0000000143945990();   // 0x0000000143945990
extern "C" int* _errno();

// 0x0000000143859B80
void sub_0000000143859B80(Object_143859B80_1* pArg1)
{
    if (sub_000000014385ACE0(&((char*)pArg1)[pArg1->p00->n04]))
    {
        if (((Object_143859B80_2*)_errno())->n00)
        {
            sub_0000000143945990();
        }
        throw Iex::ErrnoExc("File output failed.");
    }
}
