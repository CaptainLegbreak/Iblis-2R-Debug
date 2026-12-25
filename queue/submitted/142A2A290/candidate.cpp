// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2A290;
struct Object_142A2A290_1;
struct Object_142A2A290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142A2A290
{
    char _unk0x00[0x40];
};

int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void sub_0000000142A2A320(void*, void*);   // 0x0000000142A2A320
void sub_0000000142A2B180(void*);   // 0x0000000142A2B180

// 0x0000000142A2A290
void sub_0000000142A2A290(Object_142A2A290_1* pArg1, void* pArg2, unsigned short nArg3)
{
    if (0)
        sub_0000000142A2B180(&nArg3);
    Object_142A2A290 tLocal1;
    sub_0000000142A2A320(pArg2, &tLocal1);
    sub_00000001419A2920(&pArg1->n00, (void*)"[%s]:%d", &tLocal1, nArg3);
}
