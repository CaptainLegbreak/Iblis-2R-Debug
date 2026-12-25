// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B29820;
struct Object_140B29820_1;
struct Object_140B29820_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B29820
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_140B29820_1* p30;                // 0x30
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_0000000140B206D0(void*, int, int);   // 0x0000000140B206D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140B27610(void*);   // 0x0000000140B27610

// 0x0000000140B29820
int sub_0000000140B29820(Object_140B29820* pArg1, void* pArg2)
{
    if (0)
        sub_0000000140B27610(pArg2);
    if (pArg1->p30->n08 != pArg1->p30->n0C)
        return sub_0000000140B206D0(pArg1->p18, pArg1->p30->n08, pArg1->p30->n0C);
    void* pLocal1 = &pArg1->p30->n08;
    int nLocal2 = 1;
    return *(int*)bcMax(&nLocal2, pLocal1);
}
