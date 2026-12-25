// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4F2A0;
struct Object_142A4F2A0_1;
struct Object_142A4F2A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142A4F2A0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000142A73150(void*, void*, unsigned char);   // 0x0000000142A73150
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A929B0(void*, int);   // 0x0000000142A929B0
void* sub_0000000142AAED70(void*);   // 0x0000000142AAED70
void* sub_0000000142AB1A30(void*);   // 0x0000000142AB1A30

// 0x0000000142A4F2A0
unsigned char sub_0000000142A4F2A0(void* pArg1, int nArg2, Object_142A4F2A0_1* pArg3)
{
    Object_142A4F2A0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142AB1A30(&pArg3->n00);
    void* pLocal5 = sub_0000000142AAED70(&pArg3->n00);
    if (sub_0000000142A73150(pLocal5, pLocal4, nLocal3))
    {
        sub_0000000142A929B0(pArg1, nArg2);
        return 1;
    }
    return 0;
}
