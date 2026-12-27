// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143777E80;
struct Object_143777E80
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014041A330(void*, void*);   // 0x000000014041A330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140490900(void*, void*);   // 0x0000000140490900
void sub_00000001405A7FF0(void*, void*);   // 0x00000001405A7FF0
void sub_00000001409A9840(void*, void*);   // 0x00000001409A9840
void sub_00000001409A98B0(void*, void*);   // 0x00000001409A98B0
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

// 0x00000001409A9460
void* sub_00000001409A9460(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_00000001409A9840(pArg1, pArg2);
        sub_00000001409A98B0(pArg1, pArg3);
        sub_0000000140490900(pArg1, pArg4);
        sub_000000014041A330(pArg1, pArg5);
        sub_00000001405A7FF0(pArg1, pArg6);
        sub_000000014041A330(pArg1, pArg7);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
