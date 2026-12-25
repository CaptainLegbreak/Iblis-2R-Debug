// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF7760;
struct Object_142BF7760_1;
struct Object_142BF7760_1
{
    void* _unk0x00[4];
};
struct Object_142BF7760
{
    char _unk0x00[0x858];
};

void sub_0000000142BEC340(void*, void*);   // 0x0000000142BEC340
void* sub_0000000142BF3C80(void*);   // 0x0000000142BF3C80
void* sub_0000000142C80130(void*, void*, void*);   // 0x0000000142C80130
void sub_0000000142C9B1F0(void*);   // 0x0000000142C9B1F0
void* sub_0000000142CD0A90(void*);   // 0x0000000142CD0A90

// 0x0000000142BF7760
void* sub_0000000142BF7760(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF7760* pLocal1 = (Object_142BF7760*)sub_0000000142BF3C80(&pArg1);
    Object_142BF7760* pLocal2 = (Object_142BF7760*)sub_0000000142BF3C80(&pArg2);
    Object_142BF7760_1 tLocal3;
    sub_0000000142C80130(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEC340(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD0A90(&tLocal3);
    sub_0000000142C9B1F0(&tLocal3);
    return pArg3;
}
