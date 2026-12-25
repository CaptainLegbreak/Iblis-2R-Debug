#include "D2R/Allocator.h"

struct Object_140CE09B0
{
    Object_140CE09B0();
    virtual ~Object_140CE09B0();   // 0x00000001409C40C0
    char _pad[0xd0];
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_140CE09B0::Object_140CE09B0() {}

// 0x00000001409C75E0 thunk vdtor:Object_140CE09B0
