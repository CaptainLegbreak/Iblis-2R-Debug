// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF7420;
struct Object_142BF7420_1;
struct Object_142BF7420_1
{
    void* _unk0x00[4];
};
struct Object_142BF7420
{
    char _unk0x00[0x170];
};

void sub_0000000142BEC100(void*, void*);   // 0x0000000142BEC100
void* sub_0000000142BF3BC0(void*);   // 0x0000000142BF3BC0
void* sub_0000000142C7FF50(void*, void*, void*);   // 0x0000000142C7FF50
void sub_0000000142C9B070(void*);   // 0x0000000142C9B070
void* sub_0000000142CD0970(void*);   // 0x0000000142CD0970

// 0x0000000142BF7420
void* sub_0000000142BF7420(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF7420* pLocal1 = (Object_142BF7420*)sub_0000000142BF3BC0(&pArg1);
    Object_142BF7420* pLocal2 = (Object_142BF7420*)sub_0000000142BF3BC0(&pArg2);
    Object_142BF7420_1 tLocal3;
    sub_0000000142C7FF50(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEC100(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD0970(&tLocal3);
    sub_0000000142C9B070(&tLocal3);
    return pArg3;
}
