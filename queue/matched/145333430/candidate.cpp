// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333430;
struct Object_145333430
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_000000014B89C090[];   // 0x000000014B89C090
void sub_0000000145333510();   // 0x0000000145333510
void* sub_00000001453336C0(void*);   // 0x00000001453336C0

// 0x0000000145333430
int sub_0000000145333430()
{
    sub_0000000145333510();
    Object_145333430* pLocal1 = (Object_145333430*)sub_00000001453336C0(g_000000014B89C090);
    if (!pLocal1)
        return 0;
    else
        return pLocal1->n08;
}
