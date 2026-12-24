// Starting point from Iblis-2R, Release 0x1400DEA80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

#pragma pack(push, 1)
struct EventData_1400DEA80
{
    unsigned char pad[6];
    unsigned char type;                     // 0x06
    unsigned short wFirst;                  // 0x07
    unsigned short wSecond;                 // 0x09
    unsigned char nThird;                   // 0x0B
    unsigned short wX;                      // 0x0C
    unsigned short wY;                      // 0x0E
};
#pragma pack(pop)

void sub_00000001400B2F80(void* pObject, int nFirst, int nSecond, int nThird, int nFourth, int nFifth);
void sub_0000000140A26260(int type, void* context, int* data, int count, int flags); // 0x0000000140A26260

// Applies the position from the event to the context, then dispatches the event with its three values.
// 0x00000001404F32F0
void sub_00000001404F32F0(void* context, const EventData_1400DEA80* event)
{
    D2_ASSERT(context);
    int data[14] = {};
    data[0] = event->wFirst;
    data[2] = event->wSecond;
    data[4] = event->nThird;
    sub_00000001400B2F80(context, event->wX, event->wY, 0, 0, 0);
    sub_0000000140A26260(event->type, context, data, 1, 0);
}
