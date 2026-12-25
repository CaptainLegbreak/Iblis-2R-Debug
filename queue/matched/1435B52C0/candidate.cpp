// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B52C0;
struct Object_1435B52C0_1;
struct Object_1435B52C0_1
{
    char _unk0x00[0x10];
};
struct Object_1435B52C0
{
    Object_1435B52C0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

extern Object_1435B52C0_1 g_000000014822AF20;   // 0x000000014822AF20
void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435C3530(void*, void*);   // 0x00000001435C3530

// 0x00000001435B52C0
void* sub_00000001435B52C0(Object_1435B52C0* pArg1)
{
    pArg1->t00 = g_000000014822AF20;
    sub_00000001435C3530(&pArg1->n10, GetAllocator());
    return pArg1;
}
