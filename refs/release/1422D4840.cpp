// Starting point from Iblis-2R, Release 0x140F4C3E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4C3E0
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

void sub_00000001422F0A20(void* pTarget, int nZero, void* pContext, int nKind, int nIndex, Value_140F4D5A0* pValue, Value_140F4D5A0* pDefault);   // 0x00000001422F0A20

// Passes two values, both tagged 0x21, as kind 0 with no slot (-1).
// 0x00000001422D4840
void sub_00000001422D4840(const Source_140F4C3E0* pFirst, void* pTarget, const Source_140F4C3E0* pSecond)
{
    Value_140F4D5A0 first;
    Value_140F4D5A0 second;
    first.nType = 0x21;
    second.nType = 0x21;
    first.a = pFirst->a;
    first.b = pFirst->b;
    first.c = pFirst->c;
    second.a = pSecond->a;
    second.b = pSecond->b;
    second.c = pSecond->c;
    sub_00000001422F0A20(pTarget, 0, 0, 0, -1, &first, &second);
}
