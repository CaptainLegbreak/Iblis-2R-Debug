// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117F4C0;
struct Object_14117F4C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412177E0(int, void*, void*);   // 0x00000001412177E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243DC0(void*);   // 0x0000000141243DC0

// 0x000000014117F4C0
void* sub_000000014117F4C0(Object_14117F4C0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_00000001412177E0;
    pArg1->p08 = nullptr;
    int* pLocal1 = (int*)sub_0000000140335550((void*)4, &pArg1->p08);
    *pLocal1 = *(int*)sub_0000000141243DC0(pArg3);
    return pArg1;
}
