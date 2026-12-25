// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A172B0;
struct Object_141A172B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A172B0
void sub_0000000141A172B0(Object_141A172B0* pArg1)
{
    pArg1->p00 = (void*)1;
    pArg1->p08 = (void*)1;
    pArg1->p10 = (void*)4;
    pArg1->p18 = (void*)8;
    if (pArg1->p20)
    {
        void* pLocal1 = pArg1->p20;
        sub_00000001437D56D0(pLocal1);
        pArg1->p20 = nullptr;
    }
    pArg1->p28 = (void*)1;
    pArg1->p30 = (void*)1;
}
