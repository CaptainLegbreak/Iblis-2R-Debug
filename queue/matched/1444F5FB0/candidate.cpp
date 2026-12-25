// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F5FB0;
struct Object_1444F5FB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1D];
};

extern char g_0000000148A30294[];   // 0x0000000148A30294
void sub_00000001444C8E00(void*, void*, void*);   // 0x00000001444C8E00
void sub_00000001444F6420(void*, void*, int);   // 0x00000001444F6420

// 0x00000001444F5FB0
void sub_00000001444F5FB0(void* pArg1, void** pArg2, Object_1444F5FB0* pArg3, int nArg4)
{
    sub_00000001444C8E00(pArg1, &pArg3->n00, g_0000000148A30294);
    sub_00000001444F6420(pArg2[0], &pArg3[0].n03, nArg4);
    sub_00000001444F6420(pArg2[1], &pArg3[1].n03, nArg4);
}
