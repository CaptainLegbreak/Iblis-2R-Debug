// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A0EC0;
struct Object_1435A0EC0_1;
struct Object_1435A0EC0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1435A0EC0
{
    Object_1435A0EC0_1** p00;               // 0x00
    void* p08;                              // 0x08
};

void* GetAllocator();   // 0x0000000143537290
void sub_000000014359CB00(void*, void*);   // 0x000000014359CB00
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014359F070(void*, void*);   // 0x000000014359F070

// 0x00000001435A0EC0
void sub_00000001435A0EC0(Object_1435A0EC0* pArg1)
{
    (*pArg1->p00)->n50 = 2;
    sub_000000014359CB00(pArg1->p08, *pArg1->p00);
    Object_1435A0EC0_1** pLocal1 = pArg1->p00;
    sub_000000014359F070(GetAllocator(), *pLocal1);
}
