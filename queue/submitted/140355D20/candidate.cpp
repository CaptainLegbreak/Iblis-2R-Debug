// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355D20;
struct Object_140355D20
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void sub_0000000140356280(void*);   // 0x0000000140356280
void sub_000000014035C9C0(void*);   // 0x000000014035C9C0

// 0x0000000140355D20
void sub_0000000140355D20(Object_140355D20* pArg1)
{
    sub_000000014035C9C0(pArg1);
    sub_0000000140356280(&pArg1->n20);
    sub_0000000140355DA0(pArg1);
}
