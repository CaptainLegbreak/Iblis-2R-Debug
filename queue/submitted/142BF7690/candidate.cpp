// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF7690;
struct Object_142BF7690_1;
struct Object_142BF7690_1
{
    void* _unk0x00[4];
};
struct Object_142BF7690
{
    char _unk0x00[0x1E8];
};

void sub_0000000142BEC2B0(void*, void*);   // 0x0000000142BEC2B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142BF3C20(void*);   // 0x0000000142BF3C20
void* sub_0000000142C80040(void*, void*, void*);   // 0x0000000142C80040
void sub_0000000142C9B130(void*);   // 0x0000000142C9B130
void* sub_0000000142CD0A00(void*);   // 0x0000000142CD0A00

// 0x0000000142BF7690
void* sub_0000000142BF7690(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF7690* pLocal1 = (Object_142BF7690*)sub_0000000142BF3C20(&pArg1);
    Object_142BF7690* pLocal2 = (Object_142BF7690*)sub_0000000142BF3C20(&pArg2);
    Object_142BF7690_1 tLocal3;
    sub_0000000142C80040(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEC2B0(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD0A00(&tLocal3);
    sub_0000000142C9B130(&tLocal3);
    return pArg3;
}
