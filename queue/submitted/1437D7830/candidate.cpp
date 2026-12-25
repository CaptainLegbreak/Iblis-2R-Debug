// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D7830;
struct Object_1437D7830_1;
struct Object_1437D7830_1
{
    char _unk0x00[0x10];
    Object_1437D7830_1* p10;                // 0x10
};
struct Object_1437D7830
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1437D7830_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x1100C];
    int n11020;                             // 0x11020
};

extern void* g_000000014B087098;   // 0x000000014B087098
void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_000000014536A180(int);   // 0x000000014536A180
extern "C" __declspec(dllimport) void* GetProcessHeap();
extern "C" __declspec(dllimport) void HeapFree(void*, int, void*);

// 0x00000001437D7830
void sub_00000001437D7830(Object_1437D7830* pArg1)
{
    g_000000014B087098 = nullptr;
    sub_000000014536A180(pArg1->n11020);
    pArg1->n10 = 0;
    while (pArg1->p08)
    {
        Object_1437D7830_1* pLocal1 = pArg1->p08->p10;
        Object_1437D7830_1* pLocal2 = pArg1->p08;
        void* pLocal3 = GetProcessHeap();
        HeapFree(pLocal3, 0, pLocal2);
        pArg1->p08 = pLocal1;
    }
    sub_000000014033AB80(&pArg1->n00);
}
