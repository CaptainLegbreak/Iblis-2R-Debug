// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143643800;
struct Object_143643800
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000143643800
void sub_0000000143643800(Object_143643800* pArg1)
{
    if ((void*)pArg1->p00 != (void*)(&pArg1->n18))
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001437D56D0(pLocal1);
    }
}
