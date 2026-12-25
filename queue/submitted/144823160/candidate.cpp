// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144823160;
struct Object_144823160
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

extern char g_0000000148FBB0C8[];   // 0x0000000148FBB0C8
void sub_000000014482CE70(void*);   // 0x000000014482CE70
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0

// 0x0000000144823160
void sub_0000000144823160(Object_144823160* pArg1)
{
    pArg1->p00 = g_0000000148FBB0C8;
    sub_000000014482CE70(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
