#pragma once
// What the main loop runs next: a number for a chain of callbacks. Each callback gets the operation and says what comes after it. The class's name
// is the program's; the functions' names are ours.
#include "blz/utility.h"

class IdleOperation
{
public:
    IdleOperation(decltype(nullptr));       // 0x0000000140355A50
    // iblis: differs its own source takes the object as an address
    IdleOperation(IdleOperation&& tOther);  // 0x0000000140355A00
    // iblis: differs its own source takes both objects as addresses
    ~IdleOperation();                       // 0x0000000140356B70
    IdleOperation& operator=(IdleOperation&& tOther);   // 0x0000000140387E10
    bool operator!=(decltype(nullptr)) const;   // 0x00000001403EC890
    // iblis: differs its own source takes the object as an address

    // this one is done; what follows it
    IdleOperation Next();                   // 0x00000001403E76A0
    // iblis: differs its own source takes the result as an address
    // puts one at the end of the chain
    IdleOperation&& Then(IdleOperation tNext);  // 0x00000001403E75A0
    // iblis: differs its own source takes both objects as addresses

private:
    int m_id;                               // 0x00
};
struct IdleCallback
{
    IdleOperation operator()(IdleOperation tOperation) const;   // 0x00000001403ED150
    // iblis: differs its own source takes all three as addresses
};
