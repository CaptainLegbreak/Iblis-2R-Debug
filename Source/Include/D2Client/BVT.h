#pragma once
// The build tests (D2Client/Game/BVT): each hands over a list of steps, and one step runs after the other while the game does.
#include "D2Client/DebugMacro.h"

// A line for the debug console, as the tests write it: a string whose inline buffer holds 256 characters. Not a template here.
struct DebugCommand
{
    DebugCommand(const char* sz, const blz::allocator<char>& alloc = blz::allocator<char>());   // 0x0000000140383FB0
    // iblis: differs a constructor
    DebugCommand(const DebugCommand& x);
    ~DebugCommand();                        // 0x0000000140386330
    bool empty() const;                     // 0x00000001403975D0
    // iblis: differs a member

    long long a00[35];                      // 0x00
};
void sub_000000014036A8A0(DebugCommand tCommand);   // 0x000000014036A8A0
// iblis: differs what it takes is a string by value

typedef blz::vector<DebugMacroStep> BVTSteps;
void sub_00000001408CD280(const BVTSteps& tSteps);   // 0x00000001408CD280
// iblis: differs what it takes is the list of steps
void sub_00000001408CD2A0(const BVTSteps& tSteps, bool bArg2);   // 0x00000001408CD2A0
// iblis: differs what it takes is the list of steps
DebugMacroStep sub_00000001408D0170(int nClass);   // 0x00000001408D0170
// iblis: differs it returns the step by value
BVTSteps sub_00000001408CFCA0(const char* szName, int nClass);   // 0x00000001408CFCA0
// iblis: differs it returns the steps by value

// Another kind of step, for the tests that measure: a callback made of a time to wait and the callback given.
struct Duration_1408241A0;
struct BVTTime
{
    BVTTime(const Duration_1408241A0& tSeconds);            // 0x0000000140826720
    // iblis: differs a constructor
    BVTTime(const BVTTime& x);              // 0x0000000140344E70
    // iblis: differs a constructor

    long long nNanoseconds;                 // 0x00
};
struct BVTTask
{
    BVTTask(blz::function<void()> fnRun, int nMilliseconds);        // 0x00000001408DC090
    // iblis: differs a constructor
    BVTTask(blz::function<void()> fnRun, BVTTime tTime);    // 0x00000001408DC1E0
    // iblis: differs a constructor
    ~BVTTask();                             // 0x0000000140827370

    long long a00[5];                       // 0x00
};
BVTTask sub_00000001408D0240(int nClass);   // 0x00000001408D0240
// iblis: differs it returns the step by value
