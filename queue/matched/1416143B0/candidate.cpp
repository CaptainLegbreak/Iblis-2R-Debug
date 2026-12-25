// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416143B0;
struct Object_1416143B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    int n830;                               // 0x830
    int n834;                               // 0x834
    int n838;                               // 0x838
    int n83C;                               // 0x83C
    int n840;                               // 0x840
    int n844;                               // 0x844
    int n848;                               // 0x848
    int n84C;                               // 0x84C
    int n850;                               // 0x850
    int n854;                               // 0x854
};

extern char g_0000000145FAB330[];   // 0x0000000145FAB330
void* sub_00000001416144C0(void*, void*, void*);   // 0x00000001416144C0

// 0x00000001416143B0
void* sub_00000001416143B0(Object_1416143B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAB330;
    pArg1->n830 = 255;
    pArg1->n834 = 255;
    pArg1->n838 = 255;
    pArg1->n83C = 255;
    pArg1->n840 = 0;
    pArg1->n844 = 0;
    pArg1->n848 = 255;
    pArg1->n84C = 255;
    pArg1->n850 = 0;
    pArg1->n854 = 1;
    return pArg1;
}
