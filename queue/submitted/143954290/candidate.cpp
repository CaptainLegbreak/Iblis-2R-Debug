// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143954290;
struct Object_143954290
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000143954290
void sub_0000000143954290(Object_143954290* pArg1)
{
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p08;
        sub_00000001437D56D0(pLocal1);
    }
}
