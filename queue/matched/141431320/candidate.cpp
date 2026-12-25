// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141431320;
struct Object_141431320
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_00000001414323C0(void*, unsigned char);   // 0x00000001414323C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141435570(void*);   // 0x0000000141435570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141431320
void sub_0000000141431320(Object_141431320* pArg1)
{
    if (!pArg1)
        return;
    while (!sub_0000000141435570(&pArg1->n38))
    {
        sub_00000001414323C0(pArg1, 1);
    }
}
