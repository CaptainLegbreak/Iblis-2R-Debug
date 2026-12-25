// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF5650;
struct Object_143CF5650
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    int n50;                                // 0x50
};

extern char g_00000001485EAC90[];   // 0x00000001485EAC90
void* sub_0000000143CF18E0(void*);   // 0x0000000143CF18E0

// 0x0000000143CF5650
void* sub_0000000143CF5650(Object_143CF5650* pArg1)
{
    sub_0000000143CF18E0(pArg1);
    pArg1->p00 = g_00000001485EAC90;
    pArg1->n50 = 0;
    return pArg1;
}
