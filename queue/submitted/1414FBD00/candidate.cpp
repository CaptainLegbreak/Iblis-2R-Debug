// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FBD00;
struct Object_1414FBD00_1;
struct Object_1414FBD00_1
{
    void* _unk0x00[3];
};
struct Object_1414FBD00
{
    char _unk0x00[0x2C];
};

void* sub_00000001414B8EE0(void*);   // 0x00000001414B8EE0
void sub_00000001414F8E40(void*, void*);   // 0x00000001414F8E40
void* sub_00000001414FB760(void*);   // 0x00000001414FB760
void* sub_0000000141528260(void*, void*, void*);   // 0x0000000141528260
void sub_000000014152C020(void*);   // 0x000000014152C020
void* sub_0000000141535A00(void*);   // 0x0000000141535A00

// 0x00000001414FBD00
void* sub_00000001414FBD00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414FBD00* pLocal1 = (Object_1414FBD00*)sub_00000001414FB760(&pArg1);
    Object_1414FBD00* pLocal2 = (Object_1414FBD00*)sub_00000001414FB760(&pArg2);
    Object_1414FBD00_1 tLocal3;
    sub_0000000141528260(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414F8E40(&tLocal3, sub_00000001414B8EE0(pLocal1));
    }
    void* pLocal4 = sub_0000000141535A00(&tLocal3);
    sub_000000014152C020(&tLocal3);
    return pLocal4;
}
