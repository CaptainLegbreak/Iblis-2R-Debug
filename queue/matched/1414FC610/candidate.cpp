// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FC610;
struct Object_1414FC610_1;
struct Object_1414FC610_1
{
    void* _unk0x00[3];
};
struct Object_1414FC610
{
    char _unk0x00[0x550];
};

void sub_00000001414F92C0(void*, void*);   // 0x00000001414F92C0
void* sub_00000001414FB8E0(void*);   // 0x00000001414FB8E0
void* sub_000000014151EF50(void*);   // 0x000000014151EF50
void* sub_00000001415284E0(void*, void*, void*);   // 0x00000001415284E0
void sub_000000014152C220(void*);   // 0x000000014152C220
void* sub_0000000141535B80(void*);   // 0x0000000141535B80

// 0x00000001414FC610
void* sub_00000001414FC610(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414FC610* pLocal1 = (Object_1414FC610*)sub_00000001414FB8E0(&pArg1);
    Object_1414FC610* pLocal2 = (Object_1414FC610*)sub_00000001414FB8E0(&pArg2);
    Object_1414FC610_1 tLocal3;
    sub_00000001415284E0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414F92C0(&tLocal3, sub_000000014151EF50(pLocal1));
    }
    void* pLocal4 = sub_0000000141535B80(&tLocal3);
    sub_000000014152C220(&tLocal3);
    return pLocal4;
}
