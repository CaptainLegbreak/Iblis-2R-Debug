// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141186C20;
struct Object_141186C20_1;
struct Object_141186C20_1
{
    char _unk0x00[0x110];
};
struct Object_141186C20
{
    void* p00;                              // 0x00
    Object_141186C20_1* p08;                // 0x08
};

void* sub_0000000141218490(int, void*, void*);   // 0x0000000141218490
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243EE0(void*);   // 0x0000000141243EE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141186C20
void* sub_0000000141186C20(Object_141186C20* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141218490;
    pArg1->p08 = nullptr;
    Object_141186C20_1* pLocal1 = (Object_141186C20_1*)operator new(272);
    Object_141186C20_1* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_141186C20_1*)sub_0000000141243EE0(pArg3);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
