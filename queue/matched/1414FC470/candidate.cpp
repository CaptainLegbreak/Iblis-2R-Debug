// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FC470;
struct Object_1414FC470_1;
struct Object_1414FC470_1
{
    void* _unk0x00[3];
};
struct Object_1414FC470
{
    char _unk0x00[0x100];
};

void* sub_00000001414B8F00(void*);   // 0x00000001414B8F00
void sub_00000001414F91A0(void*, void*);   // 0x00000001414F91A0
void* sub_00000001414FB8A0(void*);   // 0x00000001414FB8A0
void* sub_0000000141528440(void*, void*, void*);   // 0x0000000141528440
void sub_000000014152C1A0(void*);   // 0x000000014152C1A0
void* sub_0000000141535B20(void*);   // 0x0000000141535B20

// 0x00000001414FC470
void* sub_00000001414FC470(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414FC470* pLocal1 = (Object_1414FC470*)sub_00000001414FB8A0(&pArg1);
    Object_1414FC470* pLocal2 = (Object_1414FC470*)sub_00000001414FB8A0(&pArg2);
    Object_1414FC470_1 tLocal3;
    sub_0000000141528440(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414F91A0(&tLocal3, sub_00000001414B8F00(pLocal1));
    }
    void* pLocal4 = sub_0000000141535B20(&tLocal3);
    sub_000000014152C1A0(&tLocal3);
    return pLocal4;
}
