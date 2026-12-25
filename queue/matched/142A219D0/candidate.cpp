// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A219D0;
struct Object_142A219D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000142A21DA0(void*);   // 0x0000000142A21DA0
void sub_0000000142A24770(void*, unsigned char);   // 0x0000000142A24770

// 0x0000000142A219D0
void sub_0000000142A219D0(Object_142A219D0* pArg1)
{
    sub_0000000142A24770(pArg1, 0);
    sub_0000000142A21DA0(&pArg1->n30);
}
