// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B98E0;
struct Object_1414B98E0_1;
struct Object_1414B98E0_1
{
    void* _unk0x00[2];
};
struct Object_1414B98E0
{
    void* _unk0x00[2];
};

void sub_000000014105D670(void*, void*, void*);   // 0x000000014105D670

// 0x00000001414B98E0
void sub_00000001414B98E0(void* pArg1, void* pArg2, Object_1414B98E0_1* pArg3, Object_1414B98E0* pArg4)
{
    Object_1414B98E0 tLocal1;
    tLocal1 = *pArg4;
    Object_1414B98E0_1 tLocal2;
    tLocal2 = *pArg3;
    sub_000000014105D670(pArg1, &tLocal2, &tLocal1);
}
