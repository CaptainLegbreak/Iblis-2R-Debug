// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A82660;
struct Object_142A82660_1;
struct Object_142A82660_1
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
    char _unk0xC7[0x9];
};
struct Object_142A82660
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_0000000141780980(void*);   // 0x0000000141780980
void* sub_0000000141790E50(void*);   // 0x0000000141790E50
void* sub_0000000142AB4380(void*, void*);   // 0x0000000142AB4380

// 0x0000000142A82660
void sub_0000000142A82660(Object_142A82660* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82660_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    tLocal2.nB8 = 0;
    tLocal2.nBC = 0;
    tLocal2.nC0 = 0;
    tLocal2.nC4 = 0;
    tLocal2.nC5 = 0;
    tLocal2.nC6 = 1;
    sub_0000000142AB4380(pLocal1, &tLocal2);
    sub_0000000141780980(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141790E50(&pArg1->n48);
}
