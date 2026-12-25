// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A30FE0;
struct Object_142A30FE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void* sub_0000000142A31060(void*);   // 0x0000000142A31060
void sub_0000000142A32180(void*, void*);   // 0x0000000142A32180

// 0x0000000142A30FE0
void* sub_0000000142A30FE0(Object_142A30FE0* pArg1, int nArg2)
{
    sub_0000000142A31060(&pArg1->n00);
    pArg1->n18 = -1;
    pArg1->n1C = 0;
    pArg1->n20 = nArg2;
    Object_142A30FE0* pLocal1 = pArg1;
    sub_0000000142A32180(pLocal1, (void*)(long long)nArg2);
    return pArg1;
}
