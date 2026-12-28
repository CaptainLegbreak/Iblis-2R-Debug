// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A9F40;
struct Object_1415A9F40
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_00000001437779D0(void*, void*, float);   // 0x00000001437779D0
namespace bcDebugArgs {
void AppendPrefix(void*);   // 0x0000000143777CD0
// iblis: differs this caller does not show the class behind the pointer
}
namespace bcDebugArgs {
void UpdateStrLen(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001415A9F40
void sub_00000001415A9F40(Object_1415A9F40* pArg1, float* pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    sub_00000001437779D0((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}
