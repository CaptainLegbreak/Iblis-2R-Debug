// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39470;
struct Object_142A39470
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    void* p30;                              // 0x30
};

void* sub_0000000142A39A50(void*, void*);   // 0x0000000142A39A50

// 0x0000000142A39470
void* sub_0000000142A39470(Object_142A39470* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    void* pLocal1 = &pArg1->n10;
    int nLocal2;
    sub_0000000142A39A50(pLocal1, &nLocal2);
    pArg1->p30 = nullptr;
    return pArg1;
}
