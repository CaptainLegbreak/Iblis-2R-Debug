// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace bcString {
void _SetSize(void*, int);   // 0x0000000143548A30
// iblis: differs the types here are placeholders, and the code is the same
}
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
namespace bcString {
int Capacity(void*);   // 0x00000001437C7400
}
void sub_00000001437C7450(void*, int);   // 0x00000001437C7450

// 0x00000001437C65F0
void sub_00000001437C65F0(void* pArg1, void* fmt, void* arg_list)
{
    void* temp = arg_list;
    unsigned int size = (unsigned int)bcString::Size(pArg1);
    int capacity = bcString::Capacity(pArg1);
    int needed = size + (int)bcVSNPrintf((void*)((long long)bcString::Data(pArg1) + (unsigned long long)size), (void*)(unsigned long long)(capacity - size), fmt, arg_list) + 1;
    if (needed > capacity)
    {
        sub_00000001437C7450(pArg1, needed);
        bcVSNPrintf((void*)((long long)bcString::Data(pArg1) + (unsigned long long)size), (void*)(unsigned long long)(bcString::Capacity(pArg1) - size), fmt, temp);
    }
    bcString::_SetSize(pArg1, needed - 1);
    temp = nullptr;
}
