// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1449C0020)(void*, void*);
struct Object_1449C0020;
struct Object_1449C0020
{
    void* _unk0x00[6];
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_00000001448358E0(void*);   // 0x00000001448358E0
void* sub_00000001449BD6A0(void*);   // 0x00000001449BD6A0

// 0x00000001449C0020
void sub_00000001449C0020(Fn_1449C0020 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)sub_00000001449BD6A0(pArg2);
    Fn_1449C0020 pLocal2 = pArg1;
    Object_1449C0020 tLocal3;
    Object_1449C0020* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140C8B2D0(pLocal4, sub_00000001448358E0(pArg3));
    pLocal2(pLocal1, pLocal5);
}
