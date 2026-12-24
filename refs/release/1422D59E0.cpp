// Starting point from Iblis-2R, Release 0x140F4C720 (another build of the same source): right about what the function does, not about Debug's exact form.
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

// Passes the value (tagged 0x22) and the default (tagged 0x21) on as kind 2, slot -1, with no context, forwarding the caller's 64-bit fourth argument.
// 0x00000001422D59E0
void sub_00000001422D59E0(const Source_140F4D5A0* pSource, void* pTarget, const Source_140F4D5A0* pDefault, long long nArg)
{
    Value_140F4D5A0 value;
    Value_140F4D5A0 dflt;
    value.a = pSource->a;
    value.b = pSource->b;
    value.c = pSource->c;
    dflt.a = pDefault->a;
    dflt.b = pDefault->b;
    dflt.c = pDefault->c;
    value.nType = 0x22;
    dflt.nType = 0x21;
    sub_00000001422F0A20(pTarget, nArg, nullptr, 2, -1, &value, &dflt);
}
