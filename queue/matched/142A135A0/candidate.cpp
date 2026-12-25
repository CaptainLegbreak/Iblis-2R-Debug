// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A135A0;
struct Object_142A135A0
{
    void* p00;                              // 0x00
    bool b08;                               // 0x08
};

void sub_0000000142A12AB0(void*);   // 0x0000000142A12AB0

// 0x0000000142A135A0
void sub_0000000142A135A0(Object_142A135A0* pArg1, void* pArg2)
{
    sub_0000000142A12AB0(&pArg1->p00);
    pArg1->p00 = pArg2;
    pArg1->b08 = !pArg2;
}
