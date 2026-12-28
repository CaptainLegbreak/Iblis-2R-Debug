// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041A330;
struct Object_14041A330
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000143777850(void*, void*, int);   // 0x0000000143777850
namespace bcDebugArgs {
void AppendPrefix(void*);   // 0x0000000143777CD0
// iblis: differs this caller does not show the class behind the pointer
}
namespace bcDebugArgs {
void UpdateStrLen(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x000000014041A330
void sub_000000014041A330(Object_14041A330* pArg1, int* pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    sub_0000000143777850((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}
