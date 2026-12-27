// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437216F0;

namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    void* _unk[1];
};
}
namespace stdext {
class bad_alloc : public stdext::exception
{
public:
    bad_alloc();
    bad_alloc(const bad_alloc&);   // 0x00000001437216A0
    virtual ~bad_alloc() noexcept;   // 0x00000001405910F0
};
}
namespace winrt {
struct hresult_error
{
public:
    hresult_error(int, unsigned char);
    hresult_error(const hresult_error&);   // 0x00000001437219C0
    virtual ~hresult_error() noexcept;   // 0x0000000143722920
    void* _unk[2];
};
}
namespace winrt {
struct hresult_access_denied : public winrt::hresult_error
{
public:
    hresult_access_denied(unsigned char);
    hresult_access_denied(const hresult_access_denied&);   // 0x0000000143721800
    virtual ~hresult_access_denied() noexcept;   // 0x00000001437228A0
};
}
namespace winrt {
struct hresult_wrong_thread : public winrt::hresult_error
{
public:
    hresult_wrong_thread(unsigned char);
    hresult_wrong_thread(const hresult_wrong_thread&);   // 0x0000000143722120
    virtual ~hresult_wrong_thread() noexcept;   // 0x0000000143722A40
};
}
namespace winrt {
struct hresult_not_implemented : public winrt::hresult_error
{
public:
    hresult_not_implemented(unsigned char);
    hresult_not_implemented(const hresult_not_implemented&);   // 0x0000000143722000
    virtual ~hresult_not_implemented() noexcept;   // 0x0000000143722A00
};
}
namespace winrt {
struct hresult_invalid_argument : public winrt::hresult_error
{
public:
    hresult_invalid_argument(unsigned char);
    hresult_invalid_argument(const hresult_invalid_argument&);   // 0x0000000143721EE0
    virtual ~hresult_invalid_argument() noexcept;   // 0x00000001437229C0
};
}
namespace winrt {
struct hresult_out_of_bounds : public winrt::hresult_error
{
public:
    hresult_out_of_bounds(unsigned char);
    hresult_out_of_bounds(const hresult_out_of_bounds&);   // 0x0000000143722070
    virtual ~hresult_out_of_bounds() noexcept;   // 0x0000000143722A20
};
}
namespace winrt {
struct hresult_no_interface : public winrt::hresult_error
{
public:
    hresult_no_interface(unsigned char);
    hresult_no_interface(const hresult_no_interface&);   // 0x0000000143721F90
    virtual ~hresult_no_interface() noexcept;   // 0x00000001437229E0
};
}
namespace winrt {
struct hresult_class_not_available : public winrt::hresult_error
{
public:
    hresult_class_not_available(unsigned char);
    hresult_class_not_available(const hresult_class_not_available&);   // 0x0000000143721950
    virtual ~hresult_class_not_available() noexcept;   // 0x0000000143722900
};
}
namespace winrt {
struct hresult_changed_state : public winrt::hresult_error
{
public:
    hresult_changed_state(unsigned char);
    hresult_changed_state(const hresult_changed_state&);   // 0x00000001437218E0
    virtual ~hresult_changed_state() noexcept;   // 0x00000001437228E0
};
}
namespace winrt {
struct hresult_illegal_method_call : public winrt::hresult_error
{
public:
    hresult_illegal_method_call(unsigned char);
    hresult_illegal_method_call(const hresult_illegal_method_call&);   // 0x0000000143721E00
    virtual ~hresult_illegal_method_call() noexcept;   // 0x0000000143722980
};
}
namespace winrt {
struct hresult_illegal_state_change : public winrt::hresult_error
{
public:
    hresult_illegal_state_change(unsigned char);
    hresult_illegal_state_change(const hresult_illegal_state_change&);   // 0x0000000143721E70
    virtual ~hresult_illegal_state_change() noexcept;   // 0x00000001437229A0
};
}
namespace winrt {
struct hresult_illegal_delegate_assignment : public winrt::hresult_error
{
public:
    hresult_illegal_delegate_assignment(unsigned char);
    hresult_illegal_delegate_assignment(const hresult_illegal_delegate_assignment&);   // 0x0000000143721D90
    virtual ~hresult_illegal_delegate_assignment() noexcept;   // 0x0000000143722960
};
}
namespace winrt {
struct hresult_canceled : public winrt::hresult_error
{
public:
    hresult_canceled(unsigned char);
    hresult_canceled(const hresult_canceled&);   // 0x0000000143721870
    virtual ~hresult_canceled() noexcept;   // 0x00000001437228C0
};
}
extern unsigned char g_00000001482692DA;   // 0x00000001482692DA
extern int g_00000001482693AC;   // 0x00000001482693AC
extern char g_00000001482693B0[];   // 0x00000001482693B0
extern char g_00000001482693B4[];   // 0x00000001482693B4
extern char g_00000001482693BC[];   // 0x00000001482693BC
extern char g_00000001482693C0[];   // 0x00000001482693C0
extern char g_00000001482693C4[];   // 0x00000001482693C4
extern char g_00000001482693C8[];   // 0x00000001482693C8
extern char g_00000001482693CC[];   // 0x00000001482693CC
extern char g_00000001482693D4[];   // 0x00000001482693D4
extern char g_00000001482693D8[];   // 0x00000001482693D8
extern char g_error_bad_alloc[];   // 0x00000001482693DC
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437232B0(void*);   // 0x00000001437232B0

stdext::bad_alloc Made_1437216F0();   // 0x00000001437216F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
winrt::hresult_access_denied Made_143721830(unsigned char);   // 0x0000000143721830
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
winrt::hresult_wrong_thread Made_143722150(unsigned char);   // 0x0000000143722150
winrt::hresult_not_implemented Made_143722030(unsigned char);   // 0x0000000143722030
winrt::hresult_invalid_argument Made_143721F50(unsigned char);   // 0x0000000143721F50
winrt::hresult_out_of_bounds Made_1437220E0(unsigned char);   // 0x00000001437220E0
winrt::hresult_no_interface Made_143721FC0(unsigned char);   // 0x0000000143721FC0
winrt::hresult_class_not_available Made_143721980(unsigned char);   // 0x0000000143721980
winrt::hresult_changed_state Made_143721910(unsigned char);   // 0x0000000143721910
winrt::hresult_illegal_method_call Made_143721E30(unsigned char);   // 0x0000000143721E30
winrt::hresult_illegal_state_change Made_143721EA0(unsigned char);   // 0x0000000143721EA0
winrt::hresult_illegal_delegate_assignment Made_143721DC0(unsigned char);   // 0x0000000143721DC0
winrt::hresult_canceled Made_1437218A0(unsigned char);   // 0x00000001437218A0
winrt::hresult_error Made_143721AE0(int, unsigned char);   // 0x0000000143721AE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern char g_00000001482693B8[];   // 0x00000001482693B8
// iblis: differs the types here are placeholders, and the code is the same
extern char g_00000001482693D0[];   // 0x00000001482693D0

// 0x0000000143725910
void sub_0000000143725910(int nArg1)
{
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_error_bad_alloc))
    {
        throw Made_1437216F0();
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(&g_00000001482693AC))
    {
        throw Made_143721830(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693B0))
    {
        throw Made_143722150(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693B4))
    {
        throw Made_143722030(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693B8))
    {
        throw Made_143721F50(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693BC))
    {
        throw Made_1437220E0(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693C0))
    {
        throw Made_143721FC0(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693C4))
    {
        throw Made_143721980(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693C8))
    {
        throw Made_143721910(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693CC))
    {
        throw Made_143721E30(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693D0))
    {
        throw Made_143721EA0(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693D4))
    {
        throw Made_143721DC0(g_00000001482692DA);
    }
    if (sub_00000001437232B0(&nArg1) == sub_00000001437232B0(g_00000001482693D8))
    {
        throw Made_1437218A0(g_00000001482692DA);
    }
    throw Made_143721AE0(nArg1, g_00000001482692DA);
}
