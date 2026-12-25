// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A82770;
struct Object_142A82770_1;
struct Object_142A82770_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
};
struct Object_142A82770
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D2760(void*);   // 0x00000001413D2760
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142AB43C0(void*, void*);   // 0x0000000142AB43C0

// 0x0000000142A82770
void* sub_0000000142A82770(Object_142A82770* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82770_1 tLocal2;
    tLocal2.n00 = 255;
    tLocal2.n01 = 255;
    sub_0000000142AB43C0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2760(&pArg1->n48);
}
