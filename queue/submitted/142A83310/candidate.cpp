// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A83310;
struct Object_142A83310_1;
struct Object_142A83310_1
{
    char _unk0x00[0xA0];
};
struct Object_142A83310
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CEA10(void*);   // 0x00000001412CEA10
void* sub_00000001413D46E0(void*);   // 0x00000001413D46E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A99A80(void*);   // 0x0000000142A99A80
void* sub_0000000142AB4780(void*, void*);   // 0x0000000142AB4780

// 0x0000000142A83310
void sub_0000000142A83310(Object_142A83310* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142A83310_1 tLocal2;
    sub_0000000142A99A80(&tLocal2);
    sub_0000000142AB4780(pLocal1, &tLocal2);
    sub_00000001412CEA10(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D46E0(&pArg1->n48);
}
