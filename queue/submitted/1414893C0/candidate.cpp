// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414893C0;
struct Object_1414893C0_1;
struct Object_1414893C0_1
{
    char _unk0x00[0xC0];
};
struct Object_1414893C0
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFBE0(void*);   // 0x00000001411DFBE0
void* sub_0000000141490310(void*, void*);   // 0x0000000141490310

// 0x00000001414893C0
void* sub_00000001414893C0(Object_1414893C0_1* pArg1, Object_1414893C0_1* pArg2, Object_1414893C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)192, sub_00000001411DFBE0(pArg3));
        sub_0000000141490310(pLocal1, pArg1);
    }
    return pArg3;
}
