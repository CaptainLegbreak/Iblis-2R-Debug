// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411869B0;
struct Object_1411869B0_1;
struct Object_1411869B0_1
{
    char _unk0x00[0x4];
};
struct Object_1411869B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141218210(int, void*, void*);   // 0x0000000141218210
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243ED0(void*);   // 0x0000000141243ED0

// 0x00000001411869B0
void* sub_00000001411869B0(Object_1411869B0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141218210;
    pArg1->p08 = nullptr;
    Object_1411869B0_1* pLocal1 = (Object_1411869B0_1*)sub_0000000140335550((void*)4, &pArg1->p08);
    *pLocal1 = *(Object_1411869B0_1*)sub_0000000141243ED0(pArg3);
    return pArg1;
}
