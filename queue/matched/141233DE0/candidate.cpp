// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233DE0;
struct Object_141233DE0_1;
struct Object_141233DE0_1
{
    char _unk0x00[0x4E0];
};
struct Object_141233DE0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243FC0(void*);   // 0x0000000141243FC0
void* sub_00000001412C2140(void*, void*);   // 0x00000001412C2140
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413D3C60(void*);   // 0x00000001413D3C60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413F5EF0(void*, void*);   // 0x00000001413F5EF0

// 0x0000000141233DE0
void sub_0000000141233DE0(Object_141233DE0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_141233DE0_1 tLocal2;
    sub_00000001413F5EF0(pLocal1, sub_00000001412C2140(&tLocal2, sub_0000000141243FC0(pArg3)));
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3C60(&pArg1->n48);
}
