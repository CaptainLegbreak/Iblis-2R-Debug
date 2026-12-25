// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140716D00;
struct Object_140716D00_1;
struct Object_140716D00_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x28];
};
struct Object_140716D00
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x28];
};

extern int g_0000000145C7EDA0[];   // 0x0000000145C7EDA0
extern Object_140716D00_1 g_0000000149978A30[];   // 0x0000000149978A30
extern Object_140716D00 g_0000000149978C10[];   // 0x0000000149978C10

// 0x0000000140716D00
void* sub_0000000140716D00(unsigned int* pArg1, int* pArg2, int nArg3)
{
    unsigned int* pLocal1 = pArg1;
    *pArg2 = g_0000000145C7EDA0[(unsigned long long)*pLocal1];
    if (nArg3 != 0)
        return &(&g_0000000149978C10[(unsigned long long)*pLocal1])->ap00[0];
    else
        return &(&g_0000000149978A30[(unsigned long long)*pLocal1])->ap00[0];
}
