// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149A6F0;
struct Object_14149A6F0_1;
struct Object_14149A6F0_1
{
    char _unk0x00[0xD0];
};
struct Object_14149A6F0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE930(void*);   // 0x00000001412CE930
void* sub_00000001413D4280(void*);   // 0x00000001413D4280
void* sub_000000014149A9E0(void*);   // 0x000000014149A9E0
void* sub_000000014149AEB0(void*, void*);   // 0x000000014149AEB0
void* sub_000000014149D120(void*, void*);   // 0x000000014149D120

// 0x000000014149A6F0
void sub_000000014149A6F0(Object_14149A6F0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_14149A6F0_1 tLocal2;
    sub_000000014149D120(pLocal1, sub_000000014149AEB0(&tLocal2, sub_000000014149A9E0(pArg3)));
    sub_00000001412CE930(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4280(&pArg1->n48);
}
