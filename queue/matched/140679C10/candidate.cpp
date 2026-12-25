// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140679C10;
struct Object_140679C10
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void sub_0000000140678420(void*);   // 0x0000000140678420

// 0x0000000140679C10
void sub_0000000140679C10(Object_140679C10* pArg1)
{
    sub_0000000140678420(&pArg1->n100);
}
