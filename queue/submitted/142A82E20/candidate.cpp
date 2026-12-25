// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A82E20;
struct Object_142A82E20_1;
struct Object_142A82E20_1
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x3];
};
struct Object_142A82E20
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_00000001412CE680(void*);   // 0x00000001412CE680
void* sub_0000000142AAD8F0(void*);   // 0x0000000142AAD8F0
void* sub_0000000142AB4600(void*, void*);   // 0x0000000142AB4600

// 0x0000000142A82E20
void sub_0000000142A82E20(Object_142A82E20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82E20_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    tLocal2.fB8 = 3.5f;
    tLocal2.nBC = 0;
    sub_0000000142AB4600(pLocal1, &tLocal2);
    sub_00000001412CE680(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000142AAD8F0(&pArg1->n48);
}
