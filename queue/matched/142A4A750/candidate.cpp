// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4A750;
struct Object_142A4A750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80

// 0x0000000142A4A750
int sub_0000000142A4A750(Object_142A4A750* pArg1, int nArg2)
{
    return *(int*)sub_0000000140352A80(&nArg2, &pArg1->n00, &pArg1->n04);
}
