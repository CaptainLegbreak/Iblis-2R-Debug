#pragma once
// One of the player's settings: a number with a name, a range and what happens when it changes. The class's and its members' names are made up.
#include "blz/function.h"

struct Setting
{
    Setting(const char* szName, blz::function<void(int)> fnChanged);   // 0x00000001404448D0
    // iblis: differs the verified tree passes the callback as a pointer to its bytes
    ~Setting();                             // 0x00000001404462C0
    void SetValue(int nValue);              // 0x0000000142A47C40
    // iblis: differs a member of the class
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    // iblis: differs a member of the class
    void SetAvailable(blz::function<bool()> fnAvailable);   // 0x000000014044F180
    // iblis: differs a member of the class, with its callback

    void* _unk0x00[45];
};
