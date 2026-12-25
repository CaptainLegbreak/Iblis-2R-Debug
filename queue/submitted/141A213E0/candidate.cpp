// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A213E0;
struct Object_141A213E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A213E0
void sub_0000000141A213E0(Object_141A213E0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001437D56D0(pLocal1);
    pArg1->p00 = nullptr;
    void* pLocal2 = pArg1->p08;
    sub_00000001437D56D0(pLocal2);
    pArg1->p08 = nullptr;
}
