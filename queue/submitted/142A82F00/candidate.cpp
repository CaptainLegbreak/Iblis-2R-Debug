// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A82F00;
struct Object_142A82F00_1;
struct Object_142A82F00_2;
struct Object_142A82F00_2
{
    char _unk0x00[0x10];
};
struct Object_142A82F00_1
{
    void* _unk0x00[23];
    float fB8;                              // 0xB8
    unsigned char nBC;                      // 0xBC
    char _unk0xBD;
    short _unk0xBE;
};
struct Object_142A82F00
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_00000001412CE6B0(void*);   // 0x00000001412CE6B0
void* sub_00000001413D3720(void*);   // 0x00000001413D3720
void* sub_0000000142A99C60(void*);   // 0x0000000142A99C60
void* sub_0000000142AB4640(void*, void*);   // 0x0000000142AB4640

// 0x0000000142A82F00
void sub_0000000142A82F00(Object_142A82F00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82F00_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    tLocal2.fB8 = 3.5f;
    tLocal2.nBC = 0;
    Object_142A82F00_2 tLocal3;
    sub_0000000142A99C60(&tLocal3);
    sub_0000000142AB4640(pLocal1, &tLocal2);
    sub_00000001412CE6B0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3720(&pArg1->n48);
}
