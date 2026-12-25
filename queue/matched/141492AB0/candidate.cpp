// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141492AB0;
struct Object_141492AB0_1;
struct Object_141492AB0_1
{
    char _unk0x00[0x118];
};
struct Object_141492AB0
{
    Object_141492AB0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001411DC0C0(void*, void*, unsigned char);   // 0x00000001411DC0C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001413C8680(void*);   // 0x00000001413C8680
void* sub_0000000141489500(void*, void*, void*, unsigned char);   // 0x0000000141489500
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141492AB0
void sub_0000000141492AB0(Object_141492AB0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000141489500(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001411DC0C0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001413C8680(pArg1);
}
