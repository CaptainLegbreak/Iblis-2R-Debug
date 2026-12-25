// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451CE110)(void*, void*, void*, int);
struct Buffer;
struct Object_1451CE110;
struct Object_1451CE110_1;
struct Object_1451CE110_1
{
    char _unk0x00[0x38];
    Fn_1451CE110 p38;                       // 0x38
};
struct Object_1451CE110
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70

// 0x00000001451CE110
void sub_00000001451CE110(Object_1451CE110* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144B30A30(&pArg1->n180))
        return;
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403840C0(&tLocal1, pArg2, pArg3, sub_0000000140335370(&nLocal2));
    Object_1451CE110_1** pLocal3 = (Object_1451CE110_1**)sub_0000000144B30A70(&pArg1->n180);
    Fn_1451CE110 pLocal4 = (*pLocal3)->p38;
    void* pLocal5 = sub_000000014033EFC0(&tLocal1);
    void* pLocal6 = sub_000000014033DF70(&tLocal1);
    pLocal4(pLocal3, pLocal6, pLocal5, 1);
    FreeBuffer(tLocal1);
}
