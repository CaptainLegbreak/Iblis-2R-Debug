// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F9280;
struct Object_1404F9280
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_000000014063C510(int, void*);   // 0x000000014063C510
// iblis: differs its result is read at the size this caller uses
void sub_0000000140706980(void*, int, int, void*, int);   // 0x0000000140706980

// 0x00000001404F9280
void sub_00000001404F9280(int nArg1, int nArg2, Object_1404F9280* pArg3)
{
    if (sub_000000014063C510(nArg1, pArg3))
        return;
    void* pLocal1 = sub_000000014039C750(pArg3->n2C, pArg3->n30);
    sub_0000000140706980(pLocal1, nArg1, nArg2, pArg3, 0);
}
