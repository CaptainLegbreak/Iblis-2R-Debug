// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404198A0;
struct Object_1404198A0
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403A5E70(void*, void*);   // 0x00000001403A5E70
void sub_000000014041A330(void*, void*);   // 0x000000014041A330
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014041A420(void*, void*);   // 0x000000014041A420
namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001404198A0
void* sub_00000001404198A0(Object_1404198A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_00000001403A5E70(pArg1, pArg2);
        sub_000000014041A420(pArg1, pArg3);
        sub_000000014041A330(pArg1, pArg4);
        sub_000000014041A420(pArg1, pArg5);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
