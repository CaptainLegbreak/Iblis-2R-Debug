// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F6E970;
struct Object_144F6E970_1;
struct Object_144F6E970_1
{
    char _unk0x00[0x10];
    Object_144F6E970* p10;                  // 0x10
    char _unk0x18[0x10];
    Object_144F6E970* p28;                  // 0x28
};
struct Object_144F6E970
{
    Object_144F6E970* p00;                  // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

// 0x0000000144F6E970
void sub_0000000144F6E970(Object_144F6E970* pArg1, Object_144F6E970_1* pArg2, int nArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p10 = (void*)(long long)nArg3;
    if (pArg2->p28)
        pArg2->p28->p00 = pArg1;
    else
        pArg2->p10 = pArg1;
    pArg2->p28 = pArg1;
}
