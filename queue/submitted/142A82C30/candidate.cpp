// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141122D30;
struct Object_142A82C30;
struct Object_142A82C30_1;
struct Object_142A82C30_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
};
struct Object_142A82C30
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_000000014110BE00(void*);   // 0x000000014110BE00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000141122D30(Object_141122D30*);   // 0x0000000141122D30
void sub_0000000142A9AE40(void*);   // 0x0000000142A9AE40
void* sub_0000000142AB4540(void*, void*);   // 0x0000000142AB4540

// 0x0000000142A82C30
void sub_0000000142A82C30(Object_142A82C30* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A82C30_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    sub_0000000142A9AE40(&tLocal2.nB8);
    sub_0000000142AB4540(pLocal1, &tLocal2);
    sub_000000014110BE00(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141122D30((Object_141122D30*)(&pArg1->n48));
}
