// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141027AF0;
struct Object_14144CCA0;
struct Object_14144CCA0_1;
struct Object_14144CCA0_1
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x7];
};
struct Object_14144CCA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140535610(void*);   // 0x0000000140535610
void sub_000000014101E7E0(void*);   // 0x000000014101E7E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000141027AF0(Object_141027AF0*);   // 0x0000000141027AF0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014143D5F0(void*);   // 0x000000014143D5F0
void* sub_0000000141451440(void*, void*);   // 0x0000000141451440

// 0x000000014144CCA0
void sub_000000014144CCA0(Object_14144CCA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14144CCA0_1 tLocal2;
    sub_000000014143D5F0(&tLocal2);
    sub_0000000140535610(&tLocal2.n198);
    sub_0000000141451440(pLocal1, &tLocal2);
    sub_000000014101E7E0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141027AF0((Object_141027AF0*)(&pArg1->n48));
}
