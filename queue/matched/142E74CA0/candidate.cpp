// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142E74CA0;
struct Object_142E74CA0
{
    char _unk0x00[0x30];
};

extern char g_0000000147A9A3D7[];   // 0x0000000147A9A3D7
extern void* g_0000000149A6A5B0[];   // 0x0000000149A6A5B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_0000000140BC8860(void*, void*);   // 0x0000000140BC8860
void* sub_0000000142E7EA70(void*, void*, void*);   // 0x0000000142E7EA70

// 0x0000000142E74CA0
void* sub_0000000142E74CA0(void* pArg1, unsigned char nArg2)
{
    Object_142E74CA0 tLocal1;
    void* pLocal2;
    sub_0000000142E7EA70(&tLocal1, g_0000000147A9A3D7, sub_0000000140335370(&pLocal2));
    if (Byte(nArg2) >= Byte(0) && Byte(nArg2) < Byte(5))
        sub_00000001404109E0(&tLocal1, (void*)"%s", g_0000000149A6A5B0[(unsigned long long)(unsigned int)nArg2]);
    sub_0000000140BC8860(pArg1, &tLocal1);
    sub_0000000140877DB0(&tLocal1);
    return pArg1;
}
