// Starting point from Iblis-2R, Release 0x1400DEB60 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

#pragma pack(push, 1)
struct EventData_1400DEB60
{
    unsigned char pad[6];
    unsigned char type;                     // 0x06
    unsigned char nFirst;                   // 0x07
    int nSecond;                            // 0x08
    unsigned short wX;                      // 0x0C
    unsigned short wY;                      // 0x0E
};
#pragma pack(pop)

void sub_00000001400B2F80(void* pObject, int nFirst, int nSecond, int nThird, int nFourth, int nFifth);
void sub_0000000140A26260(int type, void* context, int* data, int count, int flags); // 0x0000000140A26260

// Applies the position from the event to the context, then dispatches the event with its two values.
// 0x00000001404F34C0
void sub_00000001404F34C0(void* context, const EventData_1400DEB60* event)
{
    int nSecond = event->nSecond;
    D2_ASSERT(context);
    int data[14] = {};
    data[0] = event->nFirst;
    data[2] = nSecond;
    sub_00000001400B2F80(context, event->wX, event->wY, 0, 0, 0);
    sub_0000000140A26260(event->type, context, data, 1, 0);
}
