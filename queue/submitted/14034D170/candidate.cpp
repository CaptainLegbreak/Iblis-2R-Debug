// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034D170;
struct Object_14034D170
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403350B0(void*, void*);   // 0x00000001403350B0
void sub_000000014034D700(void*, void*);   // 0x000000014034D700
namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}

// 0x000000014034D170
void* sub_000000014034D170(Object_14034D170* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014034D700(pArg1, pArg2);
        sub_00000001403350B0(pArg1, pArg3);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}
