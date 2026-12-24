extern "C" __declspec(noreturn) void __stdcall _CxxThrowException(void* pObject, _ThrowInfo* pInfo);

struct Error_1414B8D24 { void* vtbl; void* p8; void* p10; };

Error_1414B8D24* sub_00000001439F3D70(Error_1414B8D24* p); // 0x00000001439F3D70
extern _ThrowInfo g_000000014993EE60; // 0x000000014993EE60

// 0x00000001439F46D0
[[noreturn]] void sub_00000001439F46D0()
{
    // non-original: the source is `throw Error();`; the project flags have no /EH, so the throw is written out
    Error_1414B8D24 error;
    sub_00000001439F3D70(&error);
    _CxxThrowException(&error, &g_000000014993EE60);
}
