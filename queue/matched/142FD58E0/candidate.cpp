// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142FD58E0;
struct Object_142FD58E0
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern void* g_0000000149A77460;   // 0x0000000149A77460
extern void* g_0000000149A77468;   // 0x0000000149A77468
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00

// 0x0000000142FD58E0
void* sub_0000000142FD58E0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    Object_142FD58E0 tLocal2;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&tLocal2));
    sub_000000014059CD00(&tLocal1, g_0000000149A77460, g_0000000149A77468);
    sub_000000014052EDD0(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
