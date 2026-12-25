// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D038B0;
struct Object_142D038B0
{
    char _unk0x00[0x4688];
    unsigned char n4688;                    // 0x4688
};

extern char g_000000014AFCC080[];   // 0x000000014AFCC080
int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0
void sub_0000000142D40D70(void*, void*);   // 0x0000000142D40D70

// 0x0000000142D038B0
void sub_0000000142D038B0(void* pArg1)
{
    if (!sub_00000001413ECDE0(&((Object_142D038B0*)pArg1)->n4688))
        sub_0000000142D40D70(g_000000014AFCC080, pArg1);
}
