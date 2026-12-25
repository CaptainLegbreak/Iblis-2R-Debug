// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Attribute;
struct Object_1431F0860;
struct Object_143840F60;
struct Object_143840F60
{
    void* _unk0x00[2];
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
struct Header
{
    void insert(char*, Attribute const&);   // 0x000000014383FCA0
    void* _unk0x00[1];
};
void* sub_00000001431F0860(Object_1431F0860*, int*);   // 0x00000001431F0860
void sub_00000001431F19C0(void*);   // 0x00000001431F19C0

// 0x0000000143840F60
void sub_0000000143840F60(void* pArg1, int nArg2)
{
    if (nArg2 != 1)
    {
        throw Iex::ArgExc("We can only process version 1");
    }
    Object_143840F60 tLocal1;
    ((Header*)pArg1)->insert((char*)"version", *(Attribute const*)sub_00000001431F0860((Object_1431F0860*)(&tLocal1), &nArg2));
    sub_00000001431F19C0(&tLocal1);
}
