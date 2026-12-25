// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Source;
namespace std {
class exception
{
public:
    exception(const exception&);   // 0x00000001434DAE60
    virtual ~exception() noexcept;
    void* _unk[2];
};
}
namespace std {
class logic_error : public std::exception
{
public:
    logic_error(const logic_error&);   // 0x00000001439F3FD0
    virtual ~logic_error() noexcept;
};
}
namespace std {
class invalid_argument : public std::logic_error
{
public:
    invalid_argument(const Source*);   // 0x00000001439F3EE0
    invalid_argument(const invalid_argument&);   // 0x00000001439F3E90
    virtual ~invalid_argument() noexcept;   // 0x00000001439F4290
};
}

// 0x00000001439F4730
void sub_00000001439F4730(void* pArg1)
{
    throw std::invalid_argument((const Source*)pArg1);
}
