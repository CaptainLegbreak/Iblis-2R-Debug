// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400C890;
struct Object_14400C890
{
    char _unk0x00[0x19C];
    unsigned char n19C;                     // 0x19C
};

extern char g_0000000149C98BE0[];   // 0x0000000149C98BE0
extern char g_000000014B84D488[];   // 0x000000014B84D488
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void sub_000000014304CCB0(void*, void*, void*, void*);   // 0x000000014304CCB0

// 0x000000014400C890
void sub_000000014400C890(Object_14400C890** pArg1, ...)
{
    void* pLocal1 = sub_00000001405DB810((*pArg1)->n19C);
    void* pLocal2 = sub_000000014033DC20(g_000000014B84D488);
    sub_000000014304CCB0(g_0000000149C98BE0, (void*)"Class and game version mismatch", &pLocal2, &pLocal1);
}
