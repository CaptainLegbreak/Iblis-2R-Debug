// 0x0000000140B52A90  D2Common\src\DataTbls\FieldTbls.cpp
// From Iblis-Codex's D2Common_11099 (1.14d 0x0066A670), with D2Common_11098 inlined. The brief's pairing
// named the inlined helper's neighbour D2Common_11097; the body here is 11099's.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2FieldStrc
{
    int nX;
    int nY;
};

unsigned short COLLISION_CheckMask(D2ActiveRoomStrc* pRoom, int nX, int nY, int nMask);   // 0x0000000140A35560

extern "C" unsigned char* gpFieldData;
extern "C" int gnFieldCenterX;
extern "C" int gnFieldCenterY;
extern "C" const int gnFieldXOffsets[9];
extern "C" const int gnFieldYOffsets[9];

#define FIELD_CELL(pFieldArg, nPosX, nPosY) \
    gpFieldData[((((nPosY) - (pFieldArg)->nY + gnFieldCenterY) << 8) - (pFieldArg)->nX + gnFieldCenterX + (nPosX))]

int D2Common_11098(D2FieldStrc* pField, int* pX, int* pY);   // 0x0000000140B52940

// 0x0000000140B52A90
int D2Common_11099(D2FieldStrc* pField, D2ActiveRoomStrc* pRoom, int nX, int nY, int fMask)
{
    if (!pRoom)
    {
        return 0;
    }

    if (COLLISION_CheckMask(pRoom, nX, nY, fMask))
    {
        return 1;
    }

    while (D2Common_11098(pField, &nX, &nY))
    {
        if (COLLISION_CheckMask(pRoom, nX, nY, fMask))
        {
            return 1;
        }
    }

    return 0;
}
