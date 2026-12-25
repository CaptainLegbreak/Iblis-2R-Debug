// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E85C0;
struct Object_1414E85C0_1;
struct Object_1414E85C0_1
{
    char _unk0x00[0x40];
    unsigned short n40;                     // 0x40
    char _unk0x42[0xBE];
};
struct Object_1414E85C0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001415398A0(void*);   // 0x00000001415398A0
void* sub_000000014153B0D0(void*);   // 0x000000014153B0D0

// 0x00000001414E85C0
unsigned short sub_00000001414E85C0(Object_1414E85C0* pArg1)
{
    unsigned short nLocal1 = 0;
    void* pLocal2 = &pArg1->n50;
    Object_1414E85C0_1* pLocal3 = (Object_1414E85C0_1*)sub_00000001415398A0(pLocal2);
    for (Object_1414E85C0_1* pLocal4 = (Object_1414E85C0_1*)sub_000000014153B0D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1414E85C0_1* pLocal5 = pLocal3;
        nLocal1 |= pLocal5->n40;
    }
    return nLocal1;
}
