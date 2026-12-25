// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014AFBF3E8[];   // 0x000000014AFBF3E8
extern char g_000000014AFBF448[];   // 0x000000014AFBF448
extern char g_000000014AFBF4A8[];   // 0x000000014AFBF4A8
extern int g_000000014AFBF4B0;   // 0x000000014AFBF4B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142A3CBC0(void*, void*, int, unsigned short, unsigned char);   // 0x0000000142A3CBC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A3CCC0(void*, void*, int, unsigned short, unsigned char);   // 0x0000000142A3CCC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A39F10
void sub_0000000142A39F10()
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014AFBF4A8);
    ++g_000000014AFBF4B0;
    if (g_000000014AFBF4B0 == 1)
    {
        sub_0000000142A3CBC0(g_000000014AFBF448, (void*)"DataChainPool", 0x2000, 32, 0);
        sub_0000000142A3CCC0(g_000000014AFBF3E8, (void*)"DataChainBlockPool", 0x100000, 32, 0);
    }
    sub_000000014033A950(&tLocal1);
}
