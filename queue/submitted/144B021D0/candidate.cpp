// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B021D0;
struct Object_144B021D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000144A9D970(void*, void*);   // 0x0000000144A9D970
void* sub_0000000144A9DD30(void*);   // 0x0000000144A9DD30
bool sub_0000000144A9E130(void*);   // 0x0000000144A9E130
void* sub_0000000144A9E330(void*);   // 0x0000000144A9E330

// 0x0000000144B021D0
void* sub_0000000144B021D0(void* pArg1, void* pArg2)
{
    Object_144B021D0* pLocal1 = (Object_144B021D0*)sub_0000000144A9D970(pArg1, sub_000000014033DC20(pArg2));
    return (void*)pLocal1 != (void*)sub_0000000144A9E330(pArg1) && sub_0000000144A9E130(&pLocal1->n10) ? sub_0000000144A9DD30(&pLocal1->n10) : nullptr;
}
