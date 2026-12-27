// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143777E80;
struct Object_143777E80
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014041A330(void*, void*);   // 0x000000014041A330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140546820(void*, void*);   // 0x0000000140546820
void sub_0000000140546890(void*, void*);   // 0x0000000140546890
void sub_000000014072B800(void*, void*);   // 0x000000014072B800
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

// 0x0000000140AA9380
void* sub_0000000140AA9380(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014072B800(pArg1, pArg2);
        sub_000000014041A330(pArg1, pArg3);
        sub_000000014041A330(pArg1, pArg4);
        sub_0000000140546890(pArg1, pArg5);
        sub_0000000140546820(pArg1, pArg6);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
