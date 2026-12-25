// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430F3620)(void*, void*, int, int, int, void*);
struct Object_1430F3620;
struct Object_1430F3620_1;
struct Object_1430F3620_2;
struct Object_1430F3620_2
{
    char _unk0x00[0x10];
    Object_1430F3620_1** p10;               // 0x10
};
struct Object_1430F3620_1
{
    char _unk0x00[0x100];
    Fn_1430F3620 p100;                      // 0x100
};
struct Object_1430F3620
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
int sub_00000001430940B0(void*);   // 0x00000001430940B0

// 0x00000001430F3620
void sub_00000001430F3620(Object_1430F3620* pArg1, Object_1430F3620_2* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000142CC8F90(pArg1->p30);
    Object_1430F3620_1** pLocal2 = pArg2->p10;
    Fn_1430F3620 pLocal3 = (*pArg2->p10)->p100;
    int nLocal4 = sub_00000001430940B0(&pLocal1);
    void* pLocal5 = pArg1->p20;
    pLocal3(pLocal2, pLocal5, 0, 0, nLocal4, &pLocal1);
}
