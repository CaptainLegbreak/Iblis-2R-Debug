// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F17C0;
struct Object_1434F17C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000142A22270(void*, int);   // 0x0000000142A22270

// 0x00000001434F17C0
void sub_00000001434F17C0(Object_1434F17C0* pArg1)
{
    if (!pArg1)
        return;
    sub_0000000142A22270(&pArg1->n18, 0);
}
