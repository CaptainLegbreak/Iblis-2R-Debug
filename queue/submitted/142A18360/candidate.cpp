// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A18360;
struct Object_142A18360
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned short n78;                     // 0x78
};

void sub_0000000142A1BF50(void*);   // 0x0000000142A1BF50
void* sub_0000000142A29240(void*, void*);   // 0x0000000142A29240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A18360
void sub_0000000142A18360(Object_142A18360* pArg1, void* pArg2, unsigned short nArg3)
{
    sub_0000000142A29240(&pArg1->n60, pArg2);
    pArg1->n78 = nArg3;
    sub_0000000142A1BF50(pArg1);
}
