// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D148E0;
struct Object_142D148E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142A88440(void*);   // 0x0000000142A88440
void* sub_0000000142D291A0(void*);   // 0x0000000142D291A0

// 0x0000000142D148E0
void* sub_0000000142D148E0(Object_142D148E0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000142D291A0(pArg2);
    pArg1->n08 = *(unsigned char*)sub_0000000142A88440(pArg3);
    return pArg1;
}
