// Imf::Header::setType of OpenEXR's ImfHeader.cpp.

struct Attribute;
struct Source;   // std::string, under a name of its own: the constructors are told apart by it

namespace std
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class C, class T, class A> class basic_string
{
public:
    basic_string(const basic_string&);
    ~basic_string();   // 0x0000000140886B70
    // iblis: differs a destructor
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
    ArgExc(const Source*);   // 0x00000001438489F0
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}

// std::string again, twice: the library's two operators differ in their second parameter only.
namespace NsA
{
struct Sum
{
    Sum(const Sum&);
    ~Sum();   // 0x0000000140886B70
    // iblis: differs a destructor
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
}
namespace NsB
{
struct Sum
{
    Sum(const Sum&);
    ~Sum();   // 0x0000000140886B70
    // iblis: differs a destructor
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
}
NsA::Sum Concat(const std::string&, const char*);   // 0x00000001438445D0
// iblis: differs the string by another name
namespace NsA
{
NsB::Sum operator+(Sum&&, const char*);   // 0x0000000143844570
// iblis: differs the library's operator
}
namespace NsB
{
NsA::Sum operator+(Sum&&, const std::string&);   // 0x0000000143844510
// iblis: differs the library's operator
}

extern const std::string SCANLINEIMAGE;   // 0x000000014B0E6220
extern const std::string TILEDIMAGE;   // 0x000000014B0E61F8
extern const std::string DEEPSCANLINE;   // 0x000000014B0E6248
extern const std::string DEEPTILE;   // 0x000000014B0E61D0

struct StringAttribute
{
    StringAttribute(const std::string&);   // 0x0000000143847D40
    // iblis: differs a constructor
    ~StringAttribute();   // 0x0000000143848F30
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[0x28];
};

struct Header
{
    void insert(const char name[], const Attribute& attribute);   // 0x000000014383FCA0
    void setType(const std::string& type);
    bool hasVersion();   // 0x0000000143841060
    void* _unk0x00[1];
};
bool isSupportedType(const std::string& name);   // 0x0000000143928070
// iblis: differs the string has its type
bool isDeepData(const std::string& name);   // 0x0000000143928010
// iblis: differs the string has its type
void sub_0000000143840F60(void*, int);   // 0x0000000143840F60

// 0x0000000143840C60
void Header::setType(const std::string& type)
{
    if (isSupportedType(type) == false)
    {
        throw Iex::ArgExc((const Source*)&(const NsB::Sum&)(Concat(type, "is not a supported image type.") +
                          "The following are supported: " +
                          SCANLINEIMAGE + ", " +
                          TILEDIMAGE + ", " +
                          DEEPSCANLINE + " or " +
                          DEEPTILE + "."));
    }

    insert("type", (const Attribute&)StringAttribute(type));

    if (isDeepData(type) && hasVersion() == false)
    {
        sub_0000000143840F60(this, 1);
    }
}
