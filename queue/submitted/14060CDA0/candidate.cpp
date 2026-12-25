#include "D2R/Allocator.h"

struct Object_141458160
{
    Object_141458160();
    virtual ~Object_141458160();   // 0x000000014060BF90
    char _pad[0xf8];
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_141458160::Object_141458160() {}

// 0x000000014060CDA0 thunk vdtor:Object_141458160
