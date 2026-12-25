// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B9520;
struct Object_1414B9520_1;
struct Object_1414B98E0_Arg3;
struct Object_1414B98E0_Arg4;
struct Object_1414B98E0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1414B98E0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1414B9520_1
{
    void* _unk0x00[2];
};
struct Object_1414B9520
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

bool sub_000000014068AC00(void*);   // 0x000000014068AC00
void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_00000001414B98E0(void*, void*, Object_1414B98E0_Arg3, Object_1414B98E0_Arg4);   // 0x00000001414B98E0

// 0x00000001414B9520
void sub_00000001414B9520(Object_1414B9520* pArg1, void* pArg2, Object_1414B9520_1* pArg3, void* pArg4)
{
    if (!sub_000000014068AC00(&pArg1->n88))
    {
        Object_1414B9520_1 tLocal1;
        tLocal1 = *pArg3;
        for (; sub_00000001406E5890(&tLocal1, pArg4); sub_00000001406E6B50(&tLocal1))
        {
            void* pLocal2 = &pArg1->n88;
            sub_000000014068BA20(pLocal2, pArg2, *(int*)sub_00000001406E6980(&tLocal1));
        }
    }
    sub_00000001414B98E0(pArg1, pArg2, *(Object_1414B98E0_Arg3*)pArg3, *(Object_1414B98E0_Arg4*)pArg4);
}
