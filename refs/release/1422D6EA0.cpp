// Starting point from Iblis-2R, Release 0x140F4CAE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4CAE0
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

// Passes a value tagged 0x20 and a default tagged 0x21 with the caller's fourth argument, as kind 3 at slot -1.
// 0x00000001422D6EA0
void sub_00000001422D6EA0(const Source_140F4CAE0* pFirst, void* pTarget, const Source_140F4CAE0* pSecond, long long nArg)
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
    sub_00000001422F0A20(pTarget, nArg, 0, 3, -1, &first, &second);
}
