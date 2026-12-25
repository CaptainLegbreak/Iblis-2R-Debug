// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E8520;
struct Object_1414E8520_1;
struct Object_14153B0A0_1;
struct Object_1414E8520_1
{
    char _unk0x00[0x100];
};
struct Object_1414E8520
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_00000001414E83E0(void*);   // 0x00000001414E83E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141517100(void*, int);   // 0x0000000141517100
void* sub_0000000141539880(void*);   // 0x0000000141539880
void sub_000000014153A4C0(void*);   // 0x000000014153A4C0
void* sub_000000014153B0A0(Object_14153B0A0_1*);   // 0x000000014153B0A0

// 0x00000001414E8520
void sub_00000001414E8520(void* pArg1, int nArg2)
{
    Object_1414E8520* pLocal1 = (Object_1414E8520*)sub_0000000141517100(pArg1, nArg2);
    Object_14153B0A0_1* pLocal2 = (Object_14153B0A0_1*)(&pLocal1->n50);
    Object_1414E8520_1* pLocal3 = (Object_1414E8520_1*)sub_0000000141539880(pLocal2);
    for (Object_1414E8520_1* pLocal4 = (Object_1414E8520_1*)sub_000000014153B0A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1414E8520_1* pLocal5 = pLocal3;
        sub_00000001414E83E0(pLocal5);
    }
    sub_000000014153A4C0(&pLocal1->n50);
}
