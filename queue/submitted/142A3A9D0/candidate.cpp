// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A9D0;
struct Object_142A3A9D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
};

void sub_0000000142A3B260(void*);   // 0x0000000142A3B260
void* sub_0000000142A3D310(void*);   // 0x0000000142A3D310

// 0x0000000142A3A9D0
void sub_0000000142A3A9D0(Object_142A3A9D0* pArg1)
{
    sub_0000000142A3B260(pArg1);
    pArg1->p28 = pArg1->n10 == 0 ? nullptr : sub_0000000142A3D310(&pArg1->n00);
    pArg1->n14 = 0;
    pArg1->n18 = 0;
}
