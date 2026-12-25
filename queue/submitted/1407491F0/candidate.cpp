// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407491F0;
struct Object_1407491F0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

extern char g_0000000149E8DA78[];   // 0x0000000149E8DA78
extern char g_0000000149E8DA80[];   // 0x0000000149E8DA80
extern char g_0000000149E8DA90[];   // 0x0000000149E8DA90
extern char g_0000000149E8DAA0[];   // 0x0000000149E8DAA0
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
void sub_000000014074A6A0(void*, void*);   // 0x000000014074A6A0
void* sub_000000014074A7C0(void*, void*);   // 0x000000014074A7C0

// 0x00000001407491F0
void sub_00000001407491F0(Object_1407491F0* pArg1)
{
    bool bLocal1 = sub_00000001407463E0(pArg1);
    sub_000000014074A6A0(g_0000000149E8DA78, &bLocal1);
    bool bLocal2 = sub_0000000140748EE0(pArg1);
    sub_000000014074A7C0(g_0000000149E8DAA0, &bLocal2);
    sub_000000014074A610(g_0000000149E8DA80, &pArg1->n168);
    sub_000000014074A610(g_0000000149E8DA90, &pArg1->n170);
}
