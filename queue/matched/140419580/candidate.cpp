// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140419580;
struct Object_140419580
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014041A100(void*, void*);   // 0x000000014041A100
void sub_000000014041A330(void*, void*);   // 0x000000014041A330
// iblis: differs the types here are placeholders, and the code is the same
namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}

// 0x0000000140419580
void* sub_0000000140419580(Object_140419580* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014041A100(pArg1, pArg2);
        sub_000000014041A330(pArg1, pArg3);
        sub_000000014041A330(pArg1, pArg4);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
