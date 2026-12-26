// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408879A0;
struct Object_143848620;
struct Ostream;
struct Object_143840090;
struct Object_143840090_1;
struct Object_143840090_2;
struct Object_143840090_3;
struct Object_143840090_4;
struct Object_143840090_5;
struct Object_143848620
{
    Object_143848620(void*);   // 0x0000000143848620
    Object_143848620(const Object_143848620&);
    void* _unk0x00[3];
};
struct Object_143840090_Base1 { void* _bytes[2]; };
struct Object_143840090_Base2 { void* _first; };
struct Object_143840090 : Object_143840090_Base1, Object_143840090_Base2
{
    void* _unk0x18[29];
};
struct Object_143840090_1
{
    long long _unk0x00[32];
};
struct Object_143840090_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143840090_3
{
    void* _unk0x00[3];
};
struct Object_143840090_4
{
    void* _unk0x00[3];
};
struct Object_143840090_5
{
    void* _unk0x00[3];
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
Ostream& WriteText(Ostream&, char const*);   // 0x000000014382D140
void sub_00000001438317E0();   // 0x00000001438317E0
void* sub_0000000143846160(void*, void*, Object_143848620);   // 0x0000000143846160
// iblis: differs an object is passed by value
void sub_0000000143849390(void*);   // 0x0000000143849390
bool sub_000000014384ACD0(void*, void*);   // 0x000000014384ACD0
void* sub_00000001438508A0(void*, void*);   // 0x00000001438508A0
void sub_00000001438509B0(void*, void*, void*);   // 0x00000001438509B0

// 0x0000000143840090
void sub_0000000143840090(Object_143840090_2* pArg1, void* pArg2)
{
    if (!(char)((unsigned char*)pArg2)[0])
    {
        do
        {
            sub_00000001438317E0();
            Object_143840090 tLocal1;
            ((Stream_14382ED30*)(&tLocal1))->Stream_14382ED30::Stream_14382ED30(1);
            WriteText(*(Ostream*)(&(Object_143840090_Base2&)tLocal1), "Image attribute name cannot be an empty string.");
            throw Iex::ArgExc((const Source*)(&tLocal1));
            sub_00000001408879A0((Object_1408879A0*)(&tLocal1));
        } while (false);
    }
    Object_143840090_1 tLocal2;
    sub_00000001431F1500(&tLocal2, pArg2);
    Object_143840090_3 tLocal3;
    sub_00000001438509B0(&pArg1->n00, &tLocal3, &tLocal2);
    Object_143840090_4 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_000000014384ACD0(&tLocal3, sub_00000001438508A0(&pArg1->n00, &tLocal5));
    sub_0000000143849390(&tLocal5);
    if (nLocal4)
    {
        Object_143840090_5 tLocal6;
        sub_0000000143846160(&pArg1->n00, &tLocal6, Object_143848620(&tLocal3));
        sub_0000000143849390(&tLocal6);
    }
    sub_0000000143849390(&tLocal3);
}
