// Starting point from Iblis-2R, Release 0x140F4E070 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4E070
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

// Passes the first value (tagged 0x22) and an empty second value (tagged 0x21), with the caller's third and fourth
// arguments, as kind 4, slot -1.
// 0x00000001422DE610
void sub_00000001422DE610(const Source_140F4E070* pFirst, void* pTarget, void* pContext, long long nArg)
{
    Value_140F4D5A0 first;
    Value_140F4D5A0 second;
    first.nType = 0x22;
    second.nType = 0x21;
    first.a = pFirst->a;
    first.b = pFirst->b;
    first.c = pFirst->c;
    second.a = 0;
    second.b = 0;
    second.c = 0;
    sub_00000001422F0A20(pTarget, nArg, pContext, 4, -1, &first, &second);
}
