// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143917930;
struct Object_143917930_1;
struct Object_143917930_2;
struct Object_143917930_3;
struct Object_143917930
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_143917930_1
{
    long long _unk0x00[32];
};
struct Object_143917930_2
{
    int n00;                            // 0x00
};
struct Object_143917930_3
{
    long long _unk0x00[5];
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
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void* Member_145A51020_50(void*);   // 0x0000000140885C30
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_00000001419B5740(void*, void*);   // 0x00000001419B5740
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
void sub_0000000143915480(void*, void*);   // 0x0000000143915480
void sub_00000001439157F0(void*, int, void*);   // 0x00000001439157F0
int sub_00000001439158A0();   // 0x00000001439158A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143917930
void* sub_0000000143917930(Object_143917930* pArg1, void* pArg2, int nArg3)
{
    Member_145A51020_50(&pArg1->n00);
    if (nArg3 <= 0)
    {
        throw Iex::InputExc("Error uncompressing DWA data (truncated rule).");
    }
    Object_143917930_1 tLocal1;
    memset(&tLocal1, 0, 256);
    int nLocal2 = 255;
    sub_00000001439157F0(pArg2, ((Object_143917930_2*)sub_0000000143857EA0(&nArg3, &nLocal2))->n00, &tLocal1);
    Object_143917930_3 tLocal3;
    sub_00000001419B5740(&pArg1->n00, String_00000001407529B0(&tLocal3, &tLocal1));
    sub_0000000140886B70((Object_140886B70*)(&tLocal3));
    if ((void*)(long long)nArg3 < (char*)sub_0000000143850A20(pArg1) + (sub_00000001439158A0() << 1) + 1)
    {
        throw Iex::InputExc("Error uncompressing DWA data (truncated rule).");
    }
    char nLocal4;
    sub_0000000143915480(pArg2, &nLocal4);
    pArg1->n30 = (nLocal4 >> 4) - 1;
    if (pArg1->n30 < -1 || pArg1->n30 >= 3)
    {
        throw Iex::InputExc("Error uncompressing DWA data (corrupt cscIdx rule).");
    }
    pArg1->n28 = nLocal4 >> 2 & 3;
    if (pArg1->n28 < 0 || pArg1->n28 >= 3)
    {
        throw Iex::InputExc("Error uncompressing DWA data (corrupt scheme rule).");
    }
    pArg1->n34 = nLocal4 & 1 ? true : false;
    sub_0000000143915480(pArg2, &nLocal4);
    if (nLocal4 < 0 || nLocal4 >= 3)
    {
        throw Iex::InputExc("Error uncompressing DWA data (corrupt rule).");
    }
    pArg1->n2C = nLocal4;
    return pArg1;
}
