// Starting point from Iblis-2R, Release 0x140F4DAD0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Source_140F4DAD0
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
};

struct Value_140F4DAD0
{
    unsigned long long a;                   // 0x00
    unsigned int b;                         // 0x08
    unsigned int c;                         // 0x0C
    int nType;                              // 0x10

    Value_140F4DAD0() {}
};

void sub_00000001422F0A20(void* pTarget, void* pOwner, void* pContext, int nKind, int nIndex, Value_140F4DAD0* pValue, Value_140F4DAD0* pDefault);   // 0x00000001422F0A20

// Passes the value (tagged 0x20) on with an empty default (tagged 0x21), as kind 3, slot 7, for the given owner.
// 0x00000001422DC6F0
void sub_00000001422DC6F0(const Source_140F4DAD0* pSource, void* pTarget, void* pContext, void* pOwner)
{
    Value_140F4DAD0 value;
    Value_140F4DAD0 empty;
    value.nType = 0x20;
    empty.nType = 0x21;
    value.a = pSource->a;
    value.b = pSource->b;
    value.c = pSource->c;
    empty.a = 0;
    empty.b = 0;
    empty.c = 0;
    sub_00000001422F0A20(pTarget, pOwner, pContext, 3, 7, &value, &empty);
}
