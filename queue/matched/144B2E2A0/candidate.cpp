// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E2A0;
struct Object_144B2E2A0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90
void sub_0000000144B3FFE0(void*);   // 0x0000000144B3FFE0

// 0x0000000144B2E2A0
void sub_0000000144B2E2A0(Object_144B2E2A0* pArg1)
{
    sub_0000000144B3FFE0(sub_0000000144B30A90(&pArg1->n80));
}
