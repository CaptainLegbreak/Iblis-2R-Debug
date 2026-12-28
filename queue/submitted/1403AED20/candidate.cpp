// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AED20;
struct Object_1403AED20
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000143777810(void*, void*, unsigned short);   // 0x0000000143777810
namespace bcDebugArgs {
void AppendPrefix(void*);   // 0x0000000143777CD0
// iblis: differs this caller does not show the class behind the pointer
}
namespace bcDebugArgs {
void UpdateStrLen(void*);   // 0x0000000143777E20
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001403AED20
void sub_00000001403AED20(Object_1403AED20* pArg1, short* pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    sub_0000000143777810((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}
