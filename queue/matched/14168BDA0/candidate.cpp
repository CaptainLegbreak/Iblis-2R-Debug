// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168BDA0;
struct Object_14168BDA0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000141689760(void*, int);   // 0x0000000141689760
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014168BDA0
void* sub_000000014168BDA0(Object_14168BDA0* pArg1)
{
    return sub_0000000140561820(&pArg1->n118) ? sub_0000000141689760(pArg1, *(int*)sub_00000001405628F0(&pArg1->n118)) : nullptr;
}
