// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408879A0;
struct Object_14383D810;
struct Ostream;
struct Object_14383BE40;
struct Object_14383BE40_1;
struct Object_14383BE40_2;
struct Object_14383BE40_3;
struct Object_14383BE40_4;
struct Object_14383BE40_5;
struct Object_14383BE40_6;
struct Object_14383BE40
{
    void* _unk0x00[2];
};
struct Object_14383BE40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14383BE40_2
{
    void* _unk0x00[3];
};
struct Object_14383BE40_3
{
    void* _unk0x00[3];
};
struct Object_14383BE40_4_Base1 { void* _bytes[2]; };
struct Object_14383BE40_4_Base2 { void* _first; };
struct Object_14383BE40_4 : Object_14383BE40_4_Base1, Object_14383BE40_4_Base2
{
    void* _unk0x18[29];
};
struct Object_14383BE40_5
{
    void* _unk0x00[5];
};
struct Object_14383BE40_6
{
    void* _unk0x00[2];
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
Ostream& WriteText(Ostream&, char const*);   // 0x000000014382D140
void sub_00000001438317E0();   // 0x00000001438317E0
void* sub_000000014383C030();   // 0x000000014383C030
void* sub_000000014383C370(void*, void*, void*);   // 0x000000014383C370
void* sub_000000014383D380(void*, void*, void*);   // 0x000000014383D380
void* sub_000000014383D810(Object_14383D810*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383D930(void*);   // 0x000000014383D930
void sub_000000014383DA40(void*);   // 0x000000014383DA40
void sub_000000014383DA70(void*);   // 0x000000014383DA70
bool sub_000000014383DC10(void*, void*);   // 0x000000014383DC10
void* sub_000000014383F440(void*, void*);   // 0x000000014383F440
void* sub_000000014383F530(void*, void*, void*);   // 0x000000014383F530

// 0x000000014383BE40
void update_thread_multibyte_data_internal(void* pArg1, void* pArg2)
{
    Object_14383BE40_1* pLocal1 = (Object_14383BE40_1*)sub_000000014383C030();
    Object_14383BE40 tLocal2;
    sub_000000014383D810((Object_14383D810*)(&tLocal2), &pLocal1->n18, 1);
    Object_14383BE40_2 tLocal4;
    Object_14383BE40_3 tLocal5;
    unsigned char nLocal3 = (unsigned char)sub_000000014383DC10(sub_000000014383F530(pLocal1, &tLocal4, &pArg1), sub_000000014383F440(pLocal1, &tLocal5));
    sub_000000014383D930(&tLocal4);
    sub_000000014383D930(&tLocal5);
    if (nLocal3)
    {
        do
        {
            sub_00000001438317E0();
            Object_14383BE40_4 tLocal6;
            ((Stream_14382ED30*)(&tLocal6))->Stream_14382ED30::Stream_14382ED30(1);
            WriteText(*&WriteText(*&WriteText(*(Ostream*)(&(Object_14383BE40_4_Base2&)tLocal6), "Cannot register image file attribute type \""), (char const*)pArg1), "\". The type has already been registered.");
            throw Iex::ArgExc((const Source*)(&tLocal6));
            sub_00000001408879A0((Object_1408879A0*)(&tLocal6));
        } while (false);
    }
    Object_14383BE40_5 tLocal7;
    Object_14383BE40_6 tLocal8;
    sub_000000014383D380(pLocal1, &tLocal7, sub_000000014383C370(&tLocal8, &pArg1, &pArg2));
    sub_000000014383DA40(&tLocal7);
    sub_000000014383DA70(&tLocal2);
}
