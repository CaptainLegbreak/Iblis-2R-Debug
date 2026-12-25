// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349DD10;
struct Object_14349DD10_1;
struct Object_14349DD10_1
{
    virtual void* Slot0(int);
};
struct Object_14349DD10
{
    void* p00;                              // 0x00
    Object_14349DD10_1* p08;                // 0x08
};

extern char g_00000001481F3FE8[];   // 0x00000001481F3FE8
void sub_000000014349D870(void*);   // 0x000000014349D870

// 0x000000014349DD10
void sub_000000014349DD10(Object_14349DD10* pArg1)
{
    pArg1->p00 = g_00000001481F3FE8;
    if (pArg1->p08)
    {
        Object_14349DD10_1* pLocal1 = pArg1->p08;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    sub_000000014349D870(pArg1);
}
