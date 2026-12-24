// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D6930 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140B2B240  D2Common\src\WayPoint\Waypoint.cpp
// From Iblis-Codex's WAYPOINTS_IsActivated (1.14d 0x00660E50, Source/D2Common/Waypoint/Waypoint.cpp).
// D2R refuses an out-of-range field after asserting it.
#include "D2Assert.h"

struct D2WaypointBitStrc;
struct D2WaypointDataStrc;

struct D2WaypointBitStrc
{
    unsigned short nIndex;
    unsigned short nMask;
};
struct D2WaypointDataStrc
{
    unsigned short nFlags[8];
};


extern "C" int gnWaypointBits;
extern "C" D2WaypointBitStrc gaWaypointBits[];


// 0x0000000140B2B240
int WAYPOINTS_IsActivated(D2WaypointDataStrc* pData, unsigned short wField)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT(pHistory != nullptr);
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT(MAX_WAYPOINT_FIELDS == sgNumAddress);
    if (wField >= 112)
    {
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
        D2_ASSERT(wField < MAX_WAYPOINT_FIELDS);
        return 0;
    }

    return pData->nFlags[gaWaypointBits[wField].nIndex] & gaWaypointBits[wField].nMask;
}
