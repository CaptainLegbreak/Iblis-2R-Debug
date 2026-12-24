// Starting point from Iblis-2R, Release 0x140F4CC50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4CC50
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
};

struct Value_140F4CC50
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
    int nType;                              // 0x10

    Value_140F4CC50() {}
};

void sub_00000001422F0A20(void* pTarget, int nZero, void* pContext, int nKind, int nIndex, Value_140F4CC50* pValue, Value_140F4CC50* pDefault);   // 0x00000001422F0A20

// Passes the value (tagged 0x20) on with an empty default (tagged 0x21), as kind 4, slot 7.
// 0x00000001422D76D0
void sub_00000001422D76D0(const Source_140F4CC50* pSource, void* pTarget, void* pContext)
{
    Value_140F4CC50 value;
    Value_140F4CC50 empty;
    empty.nType = 0x21;
    value.nType = 0x20;
    value.a = pSource->a;
    value.b = pSource->b;
    value.c = pSource->c;
    empty.a = 0;
    empty.b = 0;
    empty.c = 0;
    sub_00000001422F0A20(pTarget, 0, pContext, 3, -1, &value, &empty);
}
