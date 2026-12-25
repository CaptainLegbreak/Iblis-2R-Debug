// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B22C0;
struct Object_1414B22C0_1;
struct Object_1414B22C0_1
{
    void* _unk0x00[3];
};
struct Object_1414B22C0
{
    char _unk0x00[0x8];
};

void* sub_00000001410F1220(void*);   // 0x00000001410F1220
void sub_00000001414B1330(void*, void*);   // 0x00000001414B1330
void* sub_00000001414B1790(void*);   // 0x00000001414B1790
void* sub_00000001414BEFC0(void*, void*, void*);   // 0x00000001414BEFC0
void sub_00000001414C3680(void*);   // 0x00000001414C3680
void* sub_00000001414CE3F0(void*);   // 0x00000001414CE3F0

// 0x00000001414B22C0
void* sub_00000001414B22C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414B22C0* pLocal1 = (Object_1414B22C0*)sub_00000001414B1790(&pArg1);
    Object_1414B22C0* pLocal2 = (Object_1414B22C0*)sub_00000001414B1790(&pArg2);
    Object_1414B22C0_1 tLocal3;
    sub_00000001414BEFC0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414B1330(&tLocal3, sub_00000001410F1220(pLocal1));
    }
    void* pLocal4 = sub_00000001414CE3F0(&tLocal3);
    sub_00000001414C3680(&tLocal3);
    return pLocal4;
}
