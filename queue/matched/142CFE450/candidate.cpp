// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CFE450;
struct Object_142CFE450_1;
struct Object_142CFE450_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142CFE450
{
    char _unk0x00[0x250];
};

void* sub_0000000142C59D20(void*);   // 0x0000000142C59D20
void* sub_0000000142C92D20(void*, void*);   // 0x0000000142C92D20
float sub_0000000142C9EFB0(void*);   // 0x0000000142C9EFB0
void* sub_0000000142CA1D90(void*, void*);   // 0x0000000142CA1D90
void* sub_0000000142CA61B0(void*, void*);   // 0x0000000142CA61B0
void* sub_0000000142CDFF30(void*);   // 0x0000000142CDFF30
void sub_0000000142CF3910(void*);   // 0x0000000142CF3910

// 0x0000000142CFE450
void sub_0000000142CFE450(Object_142CFE450_1* pArg1, void* pArg2)
{
    Object_142CFE450 tLocal1;
    sub_0000000142C92D20(&tLocal1, sub_0000000142C59D20(sub_0000000142CDFF30(&pArg1->n48)));
    void* pLocal2 = sub_0000000142C59D20(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000142CA1D90(sub_0000000142CA61B0(pLocal3, pArg2), pLocal2);
    sub_0000000142CF3910(&pArg1->n48);
    sub_0000000142C9EFB0(&tLocal1);
}
