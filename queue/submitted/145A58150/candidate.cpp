// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "intrin.h"

struct Object_145A58150;
struct Object_145A58150_1;
struct Object_145A58150;
struct Object_145A58150_3;
struct Object_145A58150
{
    void* _unk0x00[2];
};
struct Object_145A58150_1
{
    void* _unk0x00[2];
};
struct Object_145A58150_3
{
    void* _unk0x00[2];
};

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
int _CrtDbgReport(int, char const*, int, char const*, char const*, ...);   // 0x0000000143A6E8E0
bool sub_00000001452A44D0(void*);   // 0x00000001452A44D0
void* sub_0000000145A55DE0(void*, void*);   // 0x0000000145A55DE0
void sub_0000000145A56F60(void*);   // 0x0000000145A56F60
void* sub_0000000145A57F30(void*, void*);   // 0x0000000145A57F30

// 0x0000000145A58150
void sub_0000000145A58150(void* pArg1) noexcept
{
    do
    {
        if (!sub_00000001452A44D0(pArg1))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x41A, 0, "%s", (void*)"back() called on empty deque") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"back() called on empty deque\"", L"std::deque<class Json::Value *,class std::allocator<class Json::Value *> >::back", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\deque", 0x41A, 0);
        } while (false);
    } while (false);
    Object_145A58150_1 tLocal1;
    Object_145A58150 tLocal2;
    tLocal2 = *(Object_145A58150*)sub_0000000145A57F30(pArg1, &tLocal1);
    Object_145A58150_3 tLocal3;
    sub_0000000145A56F60(sub_0000000145A55DE0(&tLocal3, &tLocal2));
}
