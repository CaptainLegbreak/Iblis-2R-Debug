// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F6E830;
struct Object_144F6E830_1;
struct Object_144F6E830_1
{
    char _unk0x00[0x40];
    Object_144F6E830* p40;                  // 0x40
};
struct Object_144F6E830
{
    Object_144F6E830* p00;                  // 0x00
};

// 0x0000000144F6E830
void sub_0000000144F6E830(Object_144F6E830_1* pArg1)
{
    Object_144F6E830* pLocal1 = pArg1->p40;
    Object_144F6E830* pLocal2 = nullptr;
    do
    {
        Object_144F6E830* pLocal3 = pLocal1->p00;
        pLocal1->p00 = pLocal2;
        pLocal2 = pLocal1;
        pLocal1 = pLocal3;
    } while (pLocal1);
    pArg1->p40 = pLocal2;
}
