// Starting point from Iblis-2R, Release 0x140F4CA00 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4D5A0
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
};

struct Value_140F4D5A0
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
    int nType;                              // 0x10

    Value_140F4D5A0() {}
};

void sub_00000001422F0A20(void* pTarget, long long nZero, void* pContext, int nKind, int nIndex, Value_140F4D5A0* pValue, Value_140F4D5A0* pDefault);   // 0x00000001422F0A20

// Passes the value (tagged 0x21) on with an empty default (tagged 0x21), as kind 5, slot -1, forwarding the caller's 64-bit fourth argument.
// 0x00000001422D69B0
void sub_00000001422D69B0(const Source_140F4D5A0* pSource, void* pTarget, void* pContext, long long nArg)
{
    Value_140F4D5A0 value;
    Value_140F4D5A0 empty;
    value.a = pSource->a;
    value.b = pSource->b;
    value.c = pSource->c;
    empty.a = 0;
    empty.b = 0;
    empty.c = 0;
    value.nType = 0x21;
    empty.nType = 0x21;
    sub_00000001422F0A20(pTarget, nArg, pContext, 5, -1, &value, &empty);
}
