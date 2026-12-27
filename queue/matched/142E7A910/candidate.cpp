// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143777E80;
struct Object_143777E80
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403350B0(void*, void*);   // 0x00000001403350B0
void sub_000000014034D850(void*, void*);   // 0x000000014034D850
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404DC620(void*, void*);   // 0x00000001404DC620
void sub_00000001409399D0(void*, void*);   // 0x00000001409399D0
// iblis: differs the types here are placeholders, and the code is the same
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

// 0x0000000142E7A910
void* sub_0000000142E7A910(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_00000001404DC620(pArg1, pArg2);
        sub_000000014034D850(pArg1, pArg3);
        sub_000000014034D850(pArg1, pArg4);
        sub_00000001409399D0(pArg1, pArg5);
        sub_00000001403350B0(pArg1, pArg6);
        sub_00000001403350B0(pArg1, pArg7);
        sub_00000001403350B0(pArg1, pArg8);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
