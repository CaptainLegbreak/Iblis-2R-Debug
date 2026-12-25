// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F2D40;
struct Object_1444F2D40
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

void sub_00000001444F2C80(void*, void*);   // 0x00000001444F2C80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F2D40
void sub_00000001444F2D40(Object_1444F2D40* pArg1, void* pArg2)
{
    sub_000000014450DB20(pArg2, pArg1->n168 - 1, 16);
    sub_000000014450DB20(pArg2, pArg1->n16C - 1, 16);
    sub_00000001444F2C80(pArg1, pArg2);
}
