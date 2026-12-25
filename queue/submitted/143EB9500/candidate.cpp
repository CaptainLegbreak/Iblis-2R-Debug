// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB9500;
struct Object_143EB9500_1;
struct Object_143EB9500_1
{
    char _unk0x00[0x18];
    Object_143EB9500_1* p18;                // 0x18
    void* p20;                              // 0x20
};
struct Object_143EB9500
{
    char _unk0x00[0x20];
    Object_143EB9500_1* p20;                // 0x20
    void* p28;                              // 0x28
};

// 0x0000000143EB9500
void* sub_0000000143EB9500(Object_143EB9500* pArg1)
{
    if (!pArg1->p20)
        return nullptr;
    Object_143EB9500_1* pLocal1 = pArg1->p20;
    pArg1->p20 = pArg1->p20->p18;
    if (pArg1->p20)
        pArg1->p20->p20 = nullptr;
    else
        pArg1->p28 = nullptr;
    pLocal1->p18 = nullptr;
    pLocal1->p20 = nullptr;
    return pLocal1;
}
