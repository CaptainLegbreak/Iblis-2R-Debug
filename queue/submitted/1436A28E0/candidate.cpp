// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A28E0;
struct Object_1436A28E0_1;
struct Object_1436A28E0_2;
struct Object_1436A28E0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                                // 0x30
};
struct Object_1436A28E0_1
{
    char _unk0x00[0x18];
    Object_1436A28E0* p18;                  // 0x18
};
struct Object_1436A28E0
{
    char _unk0x00[0x7C0];
    Object_1436A28E0_2* p7C0;               // 0x7C0
};

extern char g_0000000149ADE498[];   // 0x0000000149ADE498
void sub_000000014367E850(void*);   // 0x000000014367E850
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x00000001436A28E0
void sub_00000001436A28E0(Object_1436A28E0_1* pArg1)
{
    Object_1436A28E0* pLocal1 = pArg1->p18;
    Object_1436A28E0_2* pLocal2 = pLocal1->p7C0;
    pLocal2->n30 = 2;
    sub_000000014367E850(&pLocal2->n00);
    sub_0000000143694A40(pArg1, g_0000000149ADE498);
}
