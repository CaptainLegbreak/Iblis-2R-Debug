// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A842C0;
struct Object_142A842C0_1;
struct Object_142A842C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142A842C0
{
    char _unk0x00[0x60];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D17A0(void*);   // 0x00000001413D17A0
void* sub_00000001413F5A30(void*, void*);   // 0x00000001413F5A30
void* sub_000000014148C370(void*);   // 0x000000014148C370

// 0x0000000142A842C0
void sub_0000000142A842C0(Object_142A842C0_1* pArg1, int nArg2, void* pArg3)
{
    Object_142A842C0 tLocal1;
    tLocal1 = *(Object_142A842C0*)sub_000000014148C370(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F5A30(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D17A0(&pArg1->n48);
}
