// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144858F60;
struct Object_144858F60_1;
struct Object_144858F60_1
{
    char _unk0x00[0x28];
    Object_144858F60* p28;                  // 0x28
};
struct Object_144858F60
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

// 0x0000000144858F60
void* sub_0000000144858F60(Object_144858F60_1* pArg1)
{
    Object_144858F60* pLocal1 = (Object_144858F60*)(&pArg1->p28->n01);
    pArg1->p28 = pLocal1;
    return pLocal1;
}
