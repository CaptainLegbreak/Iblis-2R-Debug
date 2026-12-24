// Starting point from Iblis-2R, Release 0x1400DE9E0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct EventData
{
    unsigned char pad[6];
    unsigned char type;
    unsigned char index;
    int value;
};

struct D2UnitStrc;
struct EventArgs_1400B5960;
int sub_0000000140A26260(int nEvent, D2UnitStrc* pUnit, EventArgs_1400B5960* pArgs, int nValue, int nAltValue);   // 0x0000000140A26260

// 0x00000001404F3180
void sub_00000001404F3180_DispatchEvent(void* context, const EventData* event)
{
    int value = event->value;
    D2_ASSERT(context);
    int data[14] = {};
    data[0] = event->index;
    data[2] = value;
    sub_0000000140A26260(event->type, (D2UnitStrc*)context, (EventArgs_1400B5960*)data, 1, 0);
}

