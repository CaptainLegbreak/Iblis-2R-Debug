// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233F90;
struct Object_141233F90
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141027BD0(void*);   // 0x0000000141027BD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141236D30(void*, void*);   // 0x0000000141236D30
void* sub_0000000141244580(void*);   // 0x0000000141244580

// 0x0000000141233F90
void* sub_0000000141233F90(Object_141233F90* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000141236D30(pLocal1, sub_0000000141244580(pArg3));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141027BD0(&pArg1->n48);
}
