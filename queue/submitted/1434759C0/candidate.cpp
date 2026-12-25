// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434759C0;
struct Object_1434759C0_1;
struct Object_1434759C0_1
{
    virtual void* Slot0(int);
};
struct Object_1434759C0
{
    void* p00;                              // 0x00
    Object_1434759C0_1* p08;                // 0x08
};

extern char g_00000001481EF460[];   // 0x00000001481EF460
extern char g_000000014B079D68[];   // 0x000000014B079D68
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0

// 0x00000001434759C0
void sub_00000001434759C0(Object_1434759C0* pArg1)
{
    pArg1->p00 = g_00000001481EF460;
    void* pLocal1;
    sub_0000000143424F60(&pLocal1, g_000000014B079D68);
    Object_1434759C0_1* pLocal2 = pArg1->p08;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    pArg1->p08 = nullptr;
    sub_0000000143424FD0(&pLocal1);
}
