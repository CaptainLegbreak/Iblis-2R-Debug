// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140B3F080)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140B3F080;
struct Object_140B3F080_1;
struct Object_140B3F080_2;
struct sub_000000014033A950_Object;
struct Object_140B3F080_2
{
    char _unk0x00[0x20];
    Fn_140B3F080 p20;                       // 0x20
};
struct Object_140B3F080_1
{
    char _unk0x00[0x110];
    void* p110;                             // 0x110
};
struct Object_140B3F080
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0xB];
    void* p110;                             // 0x110
};
struct IAllocator_415AEB00
{
    Object_140B3F080_2* pVtbl;              // 0x00
};

extern char g_0000000149E92BB0[];   // 0x0000000149E92BB0
extern void* g_0000000149E92C88;   // 0x0000000149E92C88
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_0000000140B40F20(void*);   // 0x0000000140B40F20
void sub_0000000140B412B0(void*, void*, void*);   // 0x0000000140B412B0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140B3F080
void sub_0000000140B3F080(void** pArg1)
{
    if (!*pArg1)
        return;
    Object_140B3F080* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_0000000149E92BB0);
    Object_140B3F080_1* pLocal3 = nullptr;
    sub_0000000140B412B0(pArg1, &pLocal1, &pLocal3);
    if (!pLocal1)
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    if (sub_0000000140343AD0(&pLocal1->n104, 5))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    if (pLocal3)
        pLocal3->p110 = pLocal1->p110;
    else
        g_0000000149E92C88 = pLocal1->p110;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_0000000140B40F20(*pArg1);
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    Fn_140B3F080 pLocal5 = pLocal4->pVtbl->p20;
    Object_140B3F080* pLocal6 = pLocal1;
    pLocal5(pLocal4, pLocal6);
    *pArg1 = nullptr;
}
