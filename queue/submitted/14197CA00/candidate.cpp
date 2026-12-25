// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197CA00;
struct Object_14197D510;
struct Object_14197CA00
{
    char _unk0x00[0x20];
};

extern char g_000000014ADE5AD8[];   // 0x000000014ADE5AD8
int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0
unsigned char sub_000000014197D510(Object_14197D510*, void*);   // 0x000000014197D510
void* sub_0000000141982970(void*);   // 0x0000000141982970

// 0x000000014197CA00
void sub_000000014197CA00(int nArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    if (pArg3 >= pArg4)
    {
        Object_14197CA00 tLocal1;
        sub_00000001404E7DE0(&tLocal1, (void*)"%d", nArg2);
        void* pLocal2 = sub_0000000141982970(g_000000014ADE5AD8);
        sub_000000014197D510((Object_14197D510*)pLocal2, &tLocal1);
    }
}
