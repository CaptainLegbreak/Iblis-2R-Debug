// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411946B0;
struct Object_1411946B0_1;
struct Object_1411946B0_1
{
    char _unk0x00[0x8];
};
struct Object_1411946B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412191E0(int, void*, void*);   // 0x00000001412191E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141244090(void*);   // 0x0000000141244090

// 0x00000001411946B0
void* sub_00000001411946B0(Object_1411946B0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_00000001412191E0;
    pArg1->p08 = nullptr;
    Object_1411946B0_1* pLocal1 = (Object_1411946B0_1*)sub_0000000140335550((void*)8, &pArg1->p08);
    *pLocal1 = *(Object_1411946B0_1*)sub_0000000141244090(pArg3);
    return pArg1;
}
