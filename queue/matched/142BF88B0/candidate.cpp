// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF88B0;
struct Object_142BF88B0_1;
struct Object_142BF88B0_1
{
    void* _unk0x00[3];
};
struct Object_142BF88B0
{
    char _unk0x00[0x170];
};

void sub_0000000142BECDF0(void*, void*);   // 0x0000000142BECDF0
void* sub_0000000142BF3BC0(void*);   // 0x0000000142BF3BC0
void* sub_0000000142C59DA0(void*);   // 0x0000000142C59DA0
void* sub_0000000142C7FF50(void*, void*, void*);   // 0x0000000142C7FF50
void sub_0000000142C9B070(void*);   // 0x0000000142C9B070
void* sub_0000000142CD0970(void*);   // 0x0000000142CD0970

// 0x0000000142BF88B0
void* sub_0000000142BF88B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF88B0* pLocal1 = (Object_142BF88B0*)sub_0000000142BF3BC0(&pArg1);
    Object_142BF88B0* pLocal2 = (Object_142BF88B0*)sub_0000000142BF3BC0(&pArg2);
    Object_142BF88B0_1 tLocal3;
    sub_0000000142C7FF50(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECDF0(&tLocal3, sub_0000000142C59DA0(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0970(&tLocal3);
    sub_0000000142C9B070(&tLocal3);
    return pLocal4;
}
