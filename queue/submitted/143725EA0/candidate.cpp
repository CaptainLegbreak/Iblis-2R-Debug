// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <new>
#include <stdexcept>
#include <intrin.h>
namespace winrt
{
    struct hresult
    {
        hresult(int);   // 0x00000001437217E0
        hresult(const hresult&) = default;
        int value;
    };
    struct hstring
    {
        hstring(hstring&&) noexcept;
        ~hstring();   // 0x0000000143722A60
        void* p00;
    };
    namespace param
    {
        struct hstring
        {
            hstring(const winrt::hstring&);   // 0x0000000143722190
            void* p00;
            char a08[24];
        };
    }
    struct hresult_error
    {
        hresult_error(hresult, const param::hstring&);   // 0x0000000143721A40
        hresult_error(hresult_error&&) noexcept;
        ~hresult_error();   // 0x0000000143722920
        hresult to_abi() const;   // 0x0000000143725E30
        void* a00[3];
    };
    struct hresult_out_of_bounds
    {
        hresult_out_of_bounds(const param::hstring&);   // 0x00000001437220A0
        hresult_out_of_bounds(hresult_out_of_bounds&&) noexcept;
        ~hresult_out_of_bounds();   // 0x0000000143722A20
        hresult to_abi() const;   // 0x0000000143725E30
        void* a00[3];
    };
    struct hresult_invalid_argument
    {
        hresult_invalid_argument(const param::hstring&);   // 0x0000000143721F10
        hresult_invalid_argument(hresult_invalid_argument&&) noexcept;
        ~hresult_invalid_argument();   // 0x00000001437229C0
        hresult to_abi() const;   // 0x0000000143725E30
        void* a00[3];
    };
    hstring to_hstring(const char* const&);   // 0x0000000143720170
}
typedef int (*Handler_14B086388)(void*);
extern Handler_14B086388 g_000000014B086388;   // 0x000000014B086388
extern const winrt::hresult g_error_bad_alloc;   // 0x00000001482693DC
// iblis: differs the types it is used with here
extern const winrt::hresult g_error_fail;   // 0x00000001482693A8
// 0x0000000143725EA0
winrt::hresult sub_0000000143725EA0()
{
    if (g_000000014B086388)
    {
        return g_000000014B086388(_ReturnAddress());
    }
    try
    {
        throw;
    }
    catch (const winrt::hresult_error& e)
    {
        return e.to_abi();
    }
    catch (const std::bad_alloc&)
    {
        return g_error_bad_alloc;
    }
    catch (const std::out_of_range& e)
    {
        return winrt::hresult_out_of_bounds(winrt::to_hstring(e.what())).to_abi();
    }
    catch (const std::invalid_argument& e)
    {
        return winrt::hresult_invalid_argument(winrt::to_hstring(e.what())).to_abi();
    }
    catch (const std::exception& e)
    {
        return winrt::hresult_error(g_error_fail, winrt::to_hstring(e.what())).to_abi();
    }
}
