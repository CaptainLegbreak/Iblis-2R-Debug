// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A21B00;
struct Object_142A21B00
{
    unsigned char n00;                      // 0x00
};

void Unlink(void*);   // 0x0000000140356BC0
void sub_0000000142A283D0(void*);   // 0x0000000142A283D0

// 0x0000000142A21B00
void sub_0000000142A21B00(Object_142A21B00* pArg1)
{
    sub_0000000142A283D0(pArg1);
    Unlink(&pArg1->n00);
}
