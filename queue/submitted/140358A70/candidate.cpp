// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035EFA0;
struct Object_14035EFA0
{
    char _unk0x00[0x30];
};

void* sub_0000000140349810();   // 0x0000000140349810
void* sub_0000000140354900(void*, void*);   // 0x0000000140354900
void sub_0000000140356100(void*);   // 0x0000000140356100
void* sub_000000014035C7D0(void*);   // 0x000000014035C7D0
float sub_000000014035EFA0(Object_14035EFA0*);   // 0x000000014035EFA0
void* sub_0000000140363A20(void*);   // 0x0000000140363A20
void* sub_0000000140365300(void*, void*);   // 0x0000000140365300
void* sub_0000000140365460(void*, void*);   // 0x0000000140365460
void* sub_0000000140365510(void*, void*);   // 0x0000000140365510

// 0x0000000140358A70
void sub_0000000140358A70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14035EFA0 tLocal1;
    sub_0000000140354900(&tLocal1, sub_0000000140349810());
    void* pLocal2 = sub_0000000140363A20(sub_000000014035C7D0(&tLocal1));
    sub_0000000140365510(pLocal2, pArg2);
    sub_0000000140365460(pLocal2, pArg3);
    sub_0000000140365300(pLocal2, pArg4);
    sub_000000014035EFA0(&tLocal1);
    sub_0000000140356100(&tLocal1);
}
