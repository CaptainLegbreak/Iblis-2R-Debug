// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143015930;
struct Object_143015930_1;
struct Object_143015930_1
{
    void* _unk0x00[4];
};
struct Object_143015930
{
    char _unk0x00[0x418];
};

void sub_0000000143015320(void*, void*);   // 0x0000000143015320
void* sub_0000000143015850(void*);   // 0x0000000143015850
void* sub_0000000143017FC0(void*, void*, void*);   // 0x0000000143017FC0
void sub_0000000143019280(void*);   // 0x0000000143019280
void* sub_000000014301BEF0(void*);   // 0x000000014301BEF0

// 0x0000000143015930
void* sub_0000000143015930(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143015930* pLocal1 = (Object_143015930*)sub_0000000143015850(&pArg1);
    Object_143015930* pLocal2 = (Object_143015930*)sub_0000000143015850(&pArg2);
    Object_143015930_1 tLocal3;
    sub_0000000143017FC0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000143015320(&tLocal3, pLocal1);
    }
    pArg3 = sub_000000014301BEF0(&tLocal3);
    sub_0000000143019280(&tLocal3);
    return pArg3;
}
