// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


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
class runtime_error : public std::exception
{
public:
    runtime_error(const runtime_error&);   // 0x00000001434DB080
    virtual ~runtime_error() noexcept;
};
}
namespace std {
class regex_error : public std::runtime_error
{
public:
    regex_error(int);
    regex_error(const regex_error&);   // 0x00000001439F41B0
    virtual ~regex_error() noexcept;   // 0x00000001439F4330
    void* _unk[1];
};
}

namespace made
{
std::regex_error regex_error(int);   // 0x00000001439F4210
}
// 0x00000001439F4830
void sub_00000001439F4830(int nArg1)
{
    throw made::regex_error(nArg1);
}
