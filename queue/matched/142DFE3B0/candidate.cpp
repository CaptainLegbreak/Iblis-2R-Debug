// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFE3B0;
struct Object_142DFE3B0_1;
struct Object_142DFE3B0_1
{
    char _unk0x00[0x10];
};
struct Object_142DFE3B0
{
    char _unk0x00[0x10];
};

extern char g_0000000149A66CC8[];   // 0x0000000149A66CC8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142E03520(void*, void*, void*, void*, unsigned char, unsigned int);   // 0x0000000142E03520

// 0x0000000142DFE3B0
bool sub_0000000142DFE3B0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_142DFE3B0 tLocal1;
    static int s_n149A66CE4 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::EndCollectingDrawCalls"));
    Object_142DFE3B0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66CC8, 1);
    bool bLocal3 = sub_0000000142E03520(pArg1, pArg2, nullptr, pArg3, nArg4, 480);
    sub_000000014033AAB0(&tLocal2);
    return bLocal3;
}
