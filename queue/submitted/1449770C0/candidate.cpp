// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449770C0;
struct Object_1449770C0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void sub_0000000144976F30(void*);   // 0x0000000144976F30
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x00000001449770C0
void sub_00000001449770C0(Object_1449770C0* pArg1)
{
    sub_0000000144B4B170(&pArg1->n78);
    sub_0000000144976F30(pArg1);
}
