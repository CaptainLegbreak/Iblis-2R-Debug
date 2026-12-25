// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF6C60;
struct Object_142BF6C60_1;
struct Object_142BF6C60_1
{
    void* _unk0x00[4];
};
struct Object_142BF6C60
{
    char _unk0x00[0x250];
};

void sub_0000000142BEBB60(void*, void*);   // 0x0000000142BEBB60
void* sub_0000000142BF3960(void*);   // 0x0000000142BF3960
void* sub_0000000142C7FA50(void*, void*, void*);   // 0x0000000142C7FA50
void sub_0000000142C9AC70(void*);   // 0x0000000142C9AC70
void* sub_0000000142CD0670(void*);   // 0x0000000142CD0670

// 0x0000000142BF6C60
void* sub_0000000142BF6C60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF6C60* pLocal1 = (Object_142BF6C60*)sub_0000000142BF3960(&pArg1);
    Object_142BF6C60* pLocal2 = (Object_142BF6C60*)sub_0000000142BF3960(&pArg2);
    Object_142BF6C60_1 tLocal3;
    sub_0000000142C7FA50(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEBB60(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD0670(&tLocal3);
    sub_0000000142C9AC70(&tLocal3);
    return pArg3;
}
