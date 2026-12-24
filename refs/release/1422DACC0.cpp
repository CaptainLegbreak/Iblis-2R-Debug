// Starting point from Iblis-2R, Release 0x140F4D610 (another build of the same source): right about what the function does, not about Debug's exact form.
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

void sub_00000001422F0A20(void* pTarget, void* pOwner, void* pContext, int nKind, int nIndex, Value_140F4D5A0* pValue, Value_140F4D5A0* pDefault);   // 0x00000001422F0A20

// Passes the first value (tagged 0x20) and the second (tagged 0x21) on as kind 3, slot 0, with no context.
// 0x00000001422DACC0
void sub_00000001422DACC0(const Source_140F4D5A0* pFirst, void* pTarget, const Source_140F4D5A0* pSecond, void* pOwner)
{
    Value_140F4D5A0 first;
    Value_140F4D5A0 second;
    first.nType = 0x20;
    second.nType = 0x21;
    first.a = pFirst->a;
    first.b = pFirst->b;
    first.c = pFirst->c;
    second.a = pSecond->a;
    second.b = pSecond->b;
    second.c = pSecond->c;
    sub_00000001422F0A20(pTarget, pOwner, 0, 3, 5, &first, &second);
}
