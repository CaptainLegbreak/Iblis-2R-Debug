// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034D850;
struct Object_14034D850
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* bcToDebugString(void*, void*, void*);   // 0x0000000143777530
namespace bcDebugArgs {
void AppendPrefix(void*);   // 0x0000000143777CD0
// iblis: differs this caller does not show the class behind the pointer
}
namespace bcDebugArgs {
void UpdateStrLen(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x000000014034D850
void sub_000000014034D850(Object_14034D850* pArg1, void** pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    bcToDebugString((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}
