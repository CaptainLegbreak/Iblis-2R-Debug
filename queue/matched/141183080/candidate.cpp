// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141183080;
struct Object_141183080
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141217CE0(int, void*, void*);   // 0x0000000141217CE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243E30(void*);   // 0x0000000141243E30

// 0x0000000141183080
void* sub_0000000141183080(Object_141183080* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141217CE0;
    pArg1->p08 = nullptr;
    void** pLocal1 = (void**)sub_0000000140335550((void*)8, &pArg1->p08);
    *pLocal1 = *(void**)sub_0000000141243E30(pArg3);
    return pArg1;
}
