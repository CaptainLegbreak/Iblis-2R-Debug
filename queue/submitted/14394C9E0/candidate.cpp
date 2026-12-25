// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394C9E0;
struct Object_14394C9E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    void* p40;                              // 0x40
};

extern char g_000000014834FAD8[];   // 0x000000014834FAD8
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014385DB90(void*);   // 0x000000014385DB90

// 0x000000014394C9E0
void sub_000000014394C9E0(Object_14394C9E0* pArg1)
{
    pArg1->p00 = g_000000014834FAD8;
    void* pLocal1 = pArg1->p20;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p28;
    sub_00000001437D56D0(pLocal2);
    void* pLocal3 = pArg1->p40;
    sub_00000001437D56D0(pLocal3);
    sub_000000014385DB90(pArg1);
}
