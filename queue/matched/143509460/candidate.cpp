// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace std {
class exception
{
public:
    exception(const exception&);   // 0x00000001434DAE60
    virtual ~exception() noexcept;
    char _unk[16];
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
namespace stdext {
class stream_error : public std::runtime_error
{
public:
    stream_error(const stream_error&);   // 0x00000001434DB140
    virtual ~stream_error() noexcept;
};
}
namespace ngdp {
class tact_error : public stdext::stream_error
{
public:
    tact_error(unsigned char);
    tact_error(const tact_error&);   // 0x0000000143509940
    virtual ~tact_error() noexcept;   // 0x0000000143508A10
    char _unk[48];
};
}

namespace made
{
ngdp::tact_error Class_1435099C0(unsigned char);   // 0x00000001435099C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
// 0x0000000143509460
void sub_0000000143509460(void* pArg1, unsigned char nArg2)
{
    throw made::Class_1435099C0(nArg2);
}
