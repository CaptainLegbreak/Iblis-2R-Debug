// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E87A0;
struct Object_1414E87A0_1;
struct Object_1414E87A0_1
{
    char _unk0x00[0x40];
    unsigned short n40;                     // 0x40
};
struct Object_1414E87A0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000141539840(void*);   // 0x0000000141539840
void* sub_000000014153B050(void*);   // 0x000000014153B050

// 0x00000001414E87A0
unsigned short sub_00000001414E87A0(Object_1414E87A0* pArg1)
{
    unsigned short nLocal1 = 0;
    void* pLocal2 = &pArg1->n50;
    Object_1414E87A0_1** pLocal3 = (Object_1414E87A0_1**)sub_0000000141539840(pLocal2);
    for (Object_1414E87A0_1** pLocal4 = (Object_1414E87A0_1**)sub_000000014153B050(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1414E87A0_1* pLocal5 = *pLocal3;
        nLocal1 |= pLocal5->n40;
    }
    return nLocal1;
}
