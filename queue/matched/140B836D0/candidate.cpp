// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B836D0;
struct Object_140B836D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B836D0
void sub_0000000140B836D0(Object_140B836D0* pArg1)
{
    if (pArg1->p20)
    {
        void* pLocal1 = sub_0000000141A00380();
        void* pLocal2 = pArg1->p20;
        sub_00000001409A9BA0(pLocal1, pLocal2);
    }
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
}
