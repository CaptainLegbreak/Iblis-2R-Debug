// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143118D50;
struct Object_143118D50
{
    char _unk0x00[0x3D0];
    int n3D0;                               // 0x3D0
};

extern int g_000000014AFCC140;   // 0x000000014AFCC140

// 0x0000000143118D50
void sub_0000000143118D50(Object_143118D50* pArg1)
{
    pArg1->n3D0 = 1 - pArg1->n3D0;
    g_000000014AFCC140 = pArg1->n3D0;
}
