// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14056C5A0;
struct Object_14056C5A0
{
    char _unk0x00[0x410];
};

extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
void* sub_0000000140568130(void*, int, int, int, unsigned char);   // 0x0000000140568130
unsigned char sub_000000014056C4B0(int, int, unsigned char);   // 0x000000014056C4B0
void* sub_0000000140570E70(void*, void*);   // 0x0000000140570E70
float sub_00000001405723D0(void*);   // 0x00000001405723D0

// 0x000000014056C5A0
bool sub_000000014056C5A0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (!sub_000000014056C4B0(nArg2, nArg1, nArg4))
        return false;
    Object_14056C5A0 tLocal1;
    sub_0000000140570E70(g_0000000149DCCD98, sub_0000000140568130(&tLocal1, nArg1, nArg2, nArg3, nArg4));
    sub_00000001405723D0(&tLocal1);
    return true;
}
