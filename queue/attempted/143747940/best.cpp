// iblis: eh:sc
#include <string>

namespace std
{
    template <> string& string::assign(const char* const pData, const size_t nSize);
    const char* _Syserror_map(int nCode);   // 0x00000001439F48C0
}

// std::_Generic_error_category::message: the text for an errno value.
struct Category_140B46EC0
{
    std::string Message(int nCode) const;
};

// 0x0000000143747940
std::string Category_140B46EC0::Message(int nCode) const
{
    return std::_Syserror_map(nCode);
}
