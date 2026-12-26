// <xstring> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.
#include <stddef.h>
struct ConcatTag
{
    explicit ConcatTag() = default;
};
    size_t length_14088B460(const char* _First) noexcept;   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
    size_t ConvertSize(size_t _Len) noexcept;   // 0x0000000140883D30
    [[noreturn]] void _Xlen_string();   // 0x000000014088A250
struct String
{
    String(ConcatTag, const String& _Source_of_al, const char* const _Left_ptr, const size_t _Left_size, const char* const _Right_ptr, const size_t _Right_size);   // 0x000000014382EA50
    size_t size() const noexcept;   // 0x000000014088C800
    size_t max_size() const noexcept;   // 0x000000014088B520
    const char* c_str() const noexcept;   // 0x000000014088A710
    ~String();
    void* m00[5];
};

// 0x00000001438445D0
String Concat(const String& _Left, const char* const _Right)
{
    const auto _Left_size  = _Left.size();
    const auto _Right_size = ConvertSize(length_14088B460(_Right));
    if (_Left.max_size() - _Left_size < _Right_size) {
        _Xlen_string();
    }

    return {ConcatTag{}, _Left, _Left.c_str(), _Left_size, _Right, _Right_size};
}
