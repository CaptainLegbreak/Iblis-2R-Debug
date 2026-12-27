// iblis: std:c++17
// The code of 0x0000000140B2BD10 with other addresses and constants; the names are placeholders.
#include "D2Common/CmnAccess.h"

struct Object_140B2C620;
struct Object_140B2C620
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};


// 0x0000000140B2C620
int sub_0000000140B2C620(unsigned char nArg1, int nArg2)
{
    Object_140B2C620* pLocal1 = (Object_140B2C620*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->nAC;
}
