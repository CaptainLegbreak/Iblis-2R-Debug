// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174C880;
struct Object_14174C880_1;
struct Object_14174C880_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14174C880
{
    int _unk0x00;
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141790D70(void*);   // 0x0000000141790D70
void* sub_0000000141798470(void*, void*);   // 0x0000000141798470

// 0x000000014174C880
void* sub_000000014174C880(Object_14174C880_1* pArg1, int nArg2)
{
    Object_14174C880 tLocal1 = {};
    void* pLocal2 = &pArg1->n48;
    sub_0000000141798470(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141790D70(&pArg1->n48);
}
