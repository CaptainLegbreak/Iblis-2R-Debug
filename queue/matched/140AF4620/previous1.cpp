// iblis: std:c++17
#include "D2Assert.h"
struct Path { char pad00[2]; unsigned short wX; char pad04[2]; unsigned short wY; };
struct StaticPath { char pad00[0x10]; int nX, nY; };
struct Unit { int dwUnitType; char pad04[0x34]; union { Path* pPath; StaticPath* pStaticPath; }; };
struct Coords { int nX, nY; };
struct Spec { union { Coords tPoint; struct { int nX, nY; }; }; unsigned char nFormat; };

int X(Unit* u);   // 0x0000000140391D20
int Y(Unit* u);   // 0x0000000140391DF0

// The place a specification names: its own coordinates (format 1) or those of the unit it was resolved to (format 2).
// 0x0000000140AF4620
Coords sub_0000000140AF4620(const Spec* pSpec, Unit* pUnit)
{
    Coords tCoords = { 0, 0 };
    switch (pSpec->nFormat)
    {
    case 1:
        tCoords = Coords{ pSpec->nX, pSpec->nY };
        break;
    case 2:
        tCoords = Coords{ X(pUnit), Y(pUnit) };
        break;
    }
    return tCoords;
}
