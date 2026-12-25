// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F53AC0;
struct Object_140F53AC0_1;
struct Object_140F53AC0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140F53AC0
{
    char _unk0x00[0x18];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891018[];   // 0x000000014A891018
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void sub_0000000140F574B0(void*, void*);   // 0x0000000140F574B0
void* sub_0000000140F66EC0(void*, void*);   // 0x0000000140F66EC0
void* sub_0000000140F66FC0(void*);   // 0x0000000140F66FC0

// 0x0000000140F53AC0
void* sub_0000000140F53AC0(void* pArg1)
{
    int nLocal1 = g_000000014A890FD4 == 1 ? 0 : 1;
    void* pLocal2 = nLocal1 == 1 ? g_000000014A891018 : g_000000014A890FF0;
    void* pLocal3 = pLocal2;
    Object_140F53AC0 tLocal4;
    sub_0000000140F66FC0(&tLocal4);
    if (sub_00000001406011D0(pLocal3))
    {
        Object_140F53AC0_1 tLocal5;
        tLocal5.n00 = nLocal1;
        tLocal5.p08 = *(void**)sub_00000001404B67A0(pLocal3);
        sub_0000000140F574B0(&tLocal4, &tLocal5);
    }
    sub_0000000140F66EC0(pArg1, &tLocal4);
    sub_0000000140787B80(&tLocal4);
    return pArg1;
}
