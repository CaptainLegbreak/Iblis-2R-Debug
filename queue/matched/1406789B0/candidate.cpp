// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406789B0;
struct Object_1406789B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000140678970(void*);   // 0x0000000140678970
void sub_0000000140679530(void*);   // 0x0000000140679530

// 0x00000001406789B0
void sub_00000001406789B0(Object_1406789B0* pArg1)
{
    sub_0000000140679530(&pArg1->n48);
    sub_0000000140678970(pArg1);
}
