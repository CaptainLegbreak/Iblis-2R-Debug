struct D2UnknownExceptionStrc { void* p0; void* p8; };
D2UnknownExceptionStrc* sub_0000000141B3CC60(D2UnknownExceptionStrc* pThis);   // 0x0000000141B3CC60
[[noreturn]] void sub_0000000141A459A0(void* pError);   // 0x0000000141A459A0

// 0x0000000141B3CD70
[[noreturn]] void sub_0000000141B3CD70()
{
    D2UnknownExceptionStrc error;
    sub_0000000141A459A0(((void*)sub_0000000141B3CC60(&error)));
}
