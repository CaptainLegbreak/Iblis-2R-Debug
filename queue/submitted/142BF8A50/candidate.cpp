// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8A50;
struct Object_142BF8A50_1;
struct Object_142BF8A50_1
{
    void* _unk0x00[3];
};
struct Object_142BF8A50
{
    char _unk0x00[0x148];
};

void* sub_0000000142AFC100(void*);   // 0x0000000142AFC100
void sub_0000000142BECF10(void*, void*);   // 0x0000000142BECF10
void* sub_0000000142BF3C00(void*);   // 0x0000000142BF3C00
void* sub_0000000142C7FFF0(void*, void*, void*);   // 0x0000000142C7FFF0
void sub_0000000142C9B0F0(void*);   // 0x0000000142C9B0F0
void* sub_0000000142CD09D0(void*);   // 0x0000000142CD09D0

// 0x0000000142BF8A50
void* sub_0000000142BF8A50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF8A50* pLocal1 = (Object_142BF8A50*)sub_0000000142BF3C00(&pArg1);
    Object_142BF8A50* pLocal2 = (Object_142BF8A50*)sub_0000000142BF3C00(&pArg2);
    Object_142BF8A50_1 tLocal3;
    sub_0000000142C7FFF0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECF10(&tLocal3, sub_0000000142AFC100(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD09D0(&tLocal3);
    sub_0000000142C9B0F0(&tLocal3);
    return pLocal4;
}
