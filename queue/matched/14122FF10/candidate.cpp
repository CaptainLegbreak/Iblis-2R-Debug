// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122FF10;
struct Object_14122FF10_1;
struct Object_14122FF10_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    char _unk0x68[0x8];
};
struct Object_14122FF10
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000140679CA0(void*);   // 0x0000000140679CA0
void* sub_0000000140689430(void*);   // 0x0000000140689430
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412AE510(void*);   // 0x00000001412AE510
void* sub_00000001413F5D30(void*, void*);   // 0x00000001413F5D30

// 0x000000014122FF10
void sub_000000014122FF10(Object_14122FF10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14122FF10_1 tLocal2;
    sub_00000001412AE510(&tLocal2);
    tLocal2.n58 = 0;
    tLocal2.p60 = nullptr;
    sub_00000001413F5D30(pLocal1, &tLocal2);
    sub_0000000140679CA0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000140689430(&pArg1->n48);
}
