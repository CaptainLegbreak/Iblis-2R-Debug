// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EE1E0;
struct Object_1452EE1E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    unsigned char n88;                      // 0x88
};

bool sub_000000014055F040(void*);   // 0x000000014055F040
void* sub_00000001452F3CE0(void*, void*);   // 0x00000001452F3CE0

// 0x00000001452EE1E0
void sub_00000001452EE1E0(Object_1452EE1E0* pArg1, void* pArg2)
{
    if (!sub_000000014055F040(&pArg1->n28))
        return;
    void* pLocal1 = &pArg1->n88;
    sub_00000001452F3CE0(pLocal1, pArg2);
}
