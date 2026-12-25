// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F01570;
struct Object_142F01570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};
struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
};

// 0x0000000142F01570
void* sub_0000000142F01570(Object_142F01570* pArg1)
{
    ((sub_0000000142A3C040*)(&pArg1->n00))->sub_0000000142A3C040::sub_0000000142A3C040();
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    return pArg1;
}
