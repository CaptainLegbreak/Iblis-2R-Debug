// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1A990;
struct Object_141A1A990
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A1A990
void sub_0000000141A1A990(Object_141A1A990* pArg1)
{
    void* pLocal1 = pArg1->p28;
    sub_00000001437D56D0(pLocal1);
    pArg1->p28 = nullptr;
    void* pLocal2 = pArg1->p30;
    sub_00000001437D56D0(pLocal2);
    pArg1->p30 = nullptr;
    void* pLocal3 = pArg1->p38;
    sub_00000001437D56D0(pLocal3);
    pArg1->p38 = nullptr;
    void* pLocal4 = pArg1->p48;
    sub_00000001437D56D0(pLocal4);
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    void* pLocal5 = pArg1->p40;
    sub_00000001437D56D0(pLocal5);
    pArg1->p40 = nullptr;
}
