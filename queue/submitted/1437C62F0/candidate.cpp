// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143533210;
struct Object_1435472B0;
struct Object_1437C62F0;
struct Object_1437C62F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435472B0
{
    char _unk0x00[0x8];
    unsigned char an08;                     // 0x08
};

namespace bcString {
void* Allocator(long long*);   // 0x0000000143532A80
}
namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
int _EmbeddedStrLen(Object_1435472B0*);   // 0x00000001435472B0
}
void sub_00000001435488D0(void*, unsigned int);   // 0x00000001435488D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143548980(void*, unsigned int);   // 0x0000000143548980
// iblis: differs the types here are placeholders, and the code is the same
namespace bcString {
void _SetSize(void*, int);   // 0x0000000143548A30
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001437C7450(void*, int);   // 0x00000001437C7450

namespace bcString { void Assign(Object_1435472B0* pArg1, void* src, unsigned int count); }

// 0x00000001437C62F0
void bcString::Assign(Object_1435472B0* pArg1, void* src, unsigned int count)
{
    if (count == 0)
    {
        bcString::_SetSize(pArg1, 0);
        return;
    }
    if (count <= 23)
    {
        if (bcString::_IsEmbedded((long long*)pArg1))
        {
            if (count < bcString::_EmbeddedStrLen(pArg1))
                memcpy(&pArg1->an08, src, count);
            else
                memcpy(&pArg1->an08, src, count);
        }
        else
        {
            Object_1437C62F0* pLocal1 = (Object_1437C62F0*)bcString::Allocator((long long*)pArg1);
            pLocal1->Slot4(*(void**)bcString::_AsDynamic((Object_143533210*)pArg1));
            memcpy(&pArg1->an08, src, count);
        }
        sub_0000000143548980(pArg1, count);
        return;
    }
    sub_00000001437C7450(pArg1, count);
    memcpy(*(void**)bcString::_AsDynamic((Object_143533210*)pArg1), src, count);
    sub_00000001435488D0(pArg1, count);
}
