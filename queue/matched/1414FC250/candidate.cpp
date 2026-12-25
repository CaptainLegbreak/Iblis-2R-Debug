// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FC250;
struct Object_1414FC250_1;
struct Object_1414FC250_1
{
    void* _unk0x00[3];
};
struct Object_1414FC250
{
    char _unk0x00[0xC0];
};

void sub_00000001414F9110(void*, void*);   // 0x00000001414F9110
void* sub_00000001414FB840(void*);   // 0x00000001414FB840
void* sub_000000014151EF20(void*);   // 0x000000014151EF20
void* sub_00000001415283F0(void*, void*, void*);   // 0x00000001415283F0
void sub_000000014152C160(void*);   // 0x000000014152C160
void* sub_0000000141535AF0(void*);   // 0x0000000141535AF0

// 0x00000001414FC250
void* sub_00000001414FC250(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414FC250* pLocal1 = (Object_1414FC250*)sub_00000001414FB840(&pArg1);
    Object_1414FC250* pLocal2 = (Object_1414FC250*)sub_00000001414FB840(&pArg2);
    Object_1414FC250_1 tLocal3;
    sub_00000001415283F0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414F9110(&tLocal3, sub_000000014151EF20(pLocal1));
    }
    void* pLocal4 = sub_0000000141535AF0(&tLocal3);
    sub_000000014152C160(&tLocal3);
    return pLocal4;
}
