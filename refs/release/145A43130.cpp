// Starting point from Iblis-2R, Release 0x1414A8720 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(noreturn) void __stdcall _CxxThrowException(void* pObject, _ThrowInfo* pInfo);
struct sub_00000001434DB0D0_Error { void* vtbl; void* p8; void* p10; };
sub_00000001434DB0D0_Error* sub_00000001434DB0D0(sub_00000001434DB0D0_Error* pError, const char* szMessage);   // 0x00000001434DB0D0
extern _ThrowInfo g_0000000141897470;

// A JSON value (JsonCpp's layout): the payload, then the type.
struct JsonValue_1414A8720
{
    enum Type : signed char
    {
        nullValue = 0,
        intValue,
        uintValue,
        realValue,
        stringValue,
        booleanValue,
        arrayValue,
        objectValue
    };

    union
    {
        int int_;
        unsigned int uint_;
        double real_;
        bool bool_;
        char* string_;
    } value_;           // 0x00
    Type type_;         // 0x08

    double asDouble() const;
};

// 0x0000000145A43130
double JsonValue_1414A8720::asDouble() const
{
    switch (type_)
    {
    case nullValue:
        return 0.0;
    case intValue:
        return value_.int_;
    case uintValue:
        return value_.uint_;
    case realValue:
        return value_.real_;
    case booleanValue:
        return value_.bool_ ? 1.0 : 0.0;
    case stringValue:
    case arrayValue:
    case objectValue:
    {
        // non-original: the source is `throw Error("Type is not convertible to double");`; the project flags have no /EH, so the throw is written out
        sub_00000001434DB0D0_Error tError;
        sub_00000001434DB0D0(&tError, "Type is not convertible to double");
        _CxxThrowException(&tError, &g_0000000141897470);
    }
    }
    return 0.0;
}
