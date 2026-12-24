// Starting point from Iblis-2R, Release 0x140F4E250 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4E250
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
};

struct Value_140F4E250
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
    int nType;                              // 0x10

    Value_140F4E250() {}
};

void sub_00000001422F0A20(void* pTarget, void* pExtra, void* pContext, int nKind, int nIndex, Value_140F4E250* pValue, Value_140F4E250* pDefault);   // 0x00000001422F0A20

// Passes the value (tagged 0x20) on with an empty default (tagged 0x21), as kind 4, slot 0, with the extra pointer.
// 0x00000001422DF060
void sub_00000001422DF060(const Source_140F4E250* pSource, void* pTarget, void* pContext, void* pExtra)
{
    Value_140F4E250 value;
    Value_140F4E250 empty;
    value.nType = 0x20;
    empty.nType = 0x21;
    value.a = pSource->a;
    value.b = pSource->b;
    value.c = pSource->c;
    empty.a = 0;
    empty.b = 0;
    empty.c = 0;
    sub_00000001422F0A20(pTarget, pExtra, pContext, 4, 0, &value, &empty);
}
