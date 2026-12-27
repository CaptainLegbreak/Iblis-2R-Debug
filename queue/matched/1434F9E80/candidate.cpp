// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace IORefcount {
void Release(void*);   // 0x00000001434FE2A0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace IOARC4Unit { 
void* Create_143519EA0(void*, void*);   // 0x0000000143519EA0
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001434F9E80
void* sub_00000001434F9E80(void* param, void* parent)
{
    void* unit = IOARC4Unit::Create_143519EA0(param, parent);
    if (!unit && parent)
    {
        IORefcount::Release(parent);
    }
    return unit;
}
