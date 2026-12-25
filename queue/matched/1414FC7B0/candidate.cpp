// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FC7B0;
struct Object_1414FC7B0_1;
struct Object_1414FC7B0_1
{
    char _unk0x00[0x20];
};
struct Object_1414FC7B0
{
    char _unk0x00[0x20];
};

void* sub_00000001414F89B0(void*, void*, void*);   // 0x00000001414F89B0
void* sub_00000001414FB920(void*);   // 0x00000001414FB920
void* sub_00000001414FB9C0(void*);   // 0x00000001414FB9C0

// 0x00000001414FC7B0
void* sub_00000001414FC7B0(void* pArg1, void* pArg2, Object_1414FC7B0_1* pArg3, void* pArg4)
{
    Object_1414FC7B0* pLocal1 = (Object_1414FC7B0*)sub_00000001414FB920(&pArg1);
    Object_1414FC7B0* pLocal2 = (Object_1414FC7B0*)sub_00000001414FB920(&pArg2);
    sub_00000001414F89B0(pLocal1, pLocal2, sub_00000001414FB9C0(pArg3));
    return &pArg3[pLocal2 - pLocal1];
}
