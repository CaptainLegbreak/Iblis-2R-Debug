// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1435FC1A0)(void*, void*, void*);
struct Object_1435FC1A0;
struct Object_1435FC1A0
{
    Fn_1435FC1A0 p00;                       // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

// 0x00000001435FC1A0
void sub_00000001435FC1A0(void* pArg1, Object_1435FC1A0* pArg2, void* pArg3, void* pArg4)
{
    Object_1435FC1A0* pLocal1 = pArg2;
    pLocal1->p00(pLocal1->p10, pArg3, pArg4);
}
