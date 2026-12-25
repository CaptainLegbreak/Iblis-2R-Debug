// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F55E0;
struct Object_1404F55E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_00000001404BA310(void*);   // 0x00000001404BA310

// 0x00000001404F55E0
void sub_00000001404F55E0(Object_1404F55E0* pArg1)
{
    Object_1404F55E0* pLocal1 = pArg1;
    sub_00000001404BA310(&pLocal1->n01);
}
