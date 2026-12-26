// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408879A0;
struct Ostream;
struct Object_14382B4D0;
struct Object_14382B4D0_1;
struct Object_14382B4D0_2;
struct Object_14382B4D0_3;
struct Object_14382B4D0_4;
struct Object_14382B4D0_5;
struct Object_14382B4D0
{
    long long _unk0x00[32];
};
struct Object_14382B4D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14382B4D0_2
{
    void* _unk0x00[3];
};
struct Object_14382B4D0_3
{
    void* _unk0x00[3];
};
struct Object_14382B4D0_4_Base1 { void* _bytes[2]; };
struct Object_14382B4D0_4_Base2 { void* _first; };
struct Object_14382B4D0_4 : Object_14382B4D0_4_Base1, Object_14382B4D0_4_Base2
{
    void* _unk0x18[29];
};
struct Object_14382B4D0_5
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};

struct Source;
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
    ArgExc(const Source*);   // 0x000000014382EE90
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}
struct Stream_14382ED30
{
    Stream_14382ED30(int);   // 0x000000014382ED30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_00000001408879A0(Object_1408879A0*);   // 0x00000001408879A0
void* sub_00000001431F1500(void*, void*);   // 0x00000001431F1500
bool sub_00000001431F22D0(void*, void*);   // 0x00000001431F22D0
Ostream& WriteText(Ostream&, char const*);   // 0x000000014382D140
void sub_000000014382F0B0(void*);   // 0x000000014382F0B0
void* sub_000000014382F600(void*);   // 0x000000014382F600
void* sub_0000000143830BD0(void*, void*);   // 0x0000000143830BD0
void* sub_0000000143830C90(void*, void*, void*);   // 0x0000000143830C90
void sub_00000001438317E0();   // 0x00000001438317E0

// 0x000000014382B4D0
void* sub_000000014382B4D0(Object_14382B4D0_1* pArg1, void* pArg2)
{
    Object_14382B4D0 tLocal2;
    sub_00000001431F1500(&tLocal2, pArg2);
    Object_14382B4D0_2 tLocal3;
    sub_0000000143830C90(&pArg1->n00, &tLocal3, &tLocal2);
    Object_14382B4D0_3 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_00000001431F22D0(&tLocal3, sub_0000000143830BD0(&pArg1->n00, &tLocal5));
    sub_000000014382F0B0(&tLocal5);
    if (nLocal4)
    {
        do
        {
            sub_00000001438317E0();
            Object_14382B4D0_4 tLocal6;
            ((Stream_14382ED30*)(&tLocal6))->Stream_14382ED30::Stream_14382ED30(1);
            WriteText(*&WriteText(*&WriteText(*(Ostream*)(&(Object_14382B4D0_4_Base2&)tLocal6), "Cannot find image channel \""), (char const*)pArg2), "\".");
            throw Iex::ArgExc((const Source*)(&tLocal6));
            sub_00000001408879A0((Object_1408879A0*)(&tLocal6));
        } while (false);
    }
    void* pLocal1 = &((Object_14382B4D0_5*)sub_000000014382F600(&tLocal3))->n100;
    sub_000000014382F0B0(&tLocal3);
    return pLocal1;
}
