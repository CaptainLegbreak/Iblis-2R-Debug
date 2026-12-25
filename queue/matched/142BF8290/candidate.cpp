// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8290;
struct Object_142BF8290_1;
struct Object_142BF8290_1
{
    void* _unk0x00[3];
};
struct Object_142BF8290
{
    char _unk0x00[0x3C];
};

void* sub_0000000141265690(void*);   // 0x0000000141265690
void sub_0000000142BECA90(void*, void*);   // 0x0000000142BECA90
void* sub_0000000142BF3AC0(void*);   // 0x0000000142BF3AC0
void* sub_0000000142C7FD70(void*, void*, void*);   // 0x0000000142C7FD70
void sub_0000000142C9AEF0(void*);   // 0x0000000142C9AEF0
void* sub_0000000142CD0850(void*);   // 0x0000000142CD0850

// 0x0000000142BF8290
void* sub_0000000142BF8290(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF8290* pLocal1 = (Object_142BF8290*)sub_0000000142BF3AC0(&pArg1);
    Object_142BF8290* pLocal2 = (Object_142BF8290*)sub_0000000142BF3AC0(&pArg2);
    Object_142BF8290_1 tLocal3;
    sub_0000000142C7FD70(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECA90(&tLocal3, sub_0000000141265690(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0850(&tLocal3);
    sub_0000000142C9AEF0(&tLocal3);
    return pLocal4;
}
