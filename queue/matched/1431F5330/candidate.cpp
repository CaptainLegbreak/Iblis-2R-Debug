// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace Imf { class Attribute { public: virtual void vf0(); }; }
namespace Imf { template<class T> class TypedAttribute { public: virtual void vf0(); }; }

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
class TypeExc : public Iex::BaseExc
{
public:
    TypeExc(const char*);   // 0x00000001431F1800
    TypeExc(const TypeExc&);   // 0x00000001431F17B0
    virtual ~TypeExc() noexcept;   // 0x00000001431F1F60
};
}

// 0x00000001431F5330
void* sub_00000001431F5330(void* pArg1)
{
    void* pLocal1 = dynamic_cast<Imf::TypedAttribute<int>*>((Imf::Attribute*)pArg1);
    if (!pLocal1)
    {
        throw Iex::TypeExc("Unexpected attribute type.");
    }
    return pLocal1;
}
