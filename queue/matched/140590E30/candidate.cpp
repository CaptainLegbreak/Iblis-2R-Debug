// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590E30;
struct Object_140590E30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000148171430[];   // 0x0000000148171430

// 0x0000000140590E30
void* sub_0000000140590E30(Object_140590E30* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = g_0000000148171430;
    pArg1->p08 = pArg2;
    return pArg1;
}
