// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438315D0;
struct Object_1438315D0_1;
struct Object_1438315D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};
struct Object_1438315D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_000000014827DAD8[];   // 0x000000014827DAD8
void* sub_0000000140590E30(void*, void*, int);   // 0x0000000140590E30
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0

// 0x00000001438315D0
void* sub_00000001438315D0(Object_1438315D0* pArg1, Object_1438315D0_1* pArg2)
{
    sub_00000001408859B0(&pArg1->n10, &pArg2->n10);
    sub_0000000140590E30(pArg1, (void*)"unknown", 1);
    pArg1->p00 = g_000000014827DAD8;
    sub_00000001408859B0(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
