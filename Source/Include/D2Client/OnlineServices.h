#pragma once
// Signing in to the online services (D2Client/Game/OnlineServices.cpp).
#include "blz/function.h"

// What comes of an event of the sign-in.
struct OnlineResult
{
    int nEvent;                             // 0x00  the kind of event, 1 to 4
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    const char* szError;                    // 0x08
};
typedef blz::function<void(const OnlineResult&)> OnlineCallback;
