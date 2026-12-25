// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C450;
struct Object_14068C450_1;
struct Object_14068C450_2;
struct Object_14068C450_2
{
    void* _unk0x00[20];
};
struct Object_14068C450_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14068C450
{
    void* _unk0x00[20];
};

void* sub_00000001406721C0(void*);   // 0x00000001406721C0
void* sub_000000014067A890(void*, void*);   // 0x000000014067A890
void* sub_00000001406895F0(void*);   // 0x00000001406895F0
void sub_000000014068B750(void*);   // 0x000000014068B750

// 0x000000014068C450
void sub_000000014068C450(Object_14068C450_1* pArg1, void* pArg2)
{
    Object_14068C450 tLocal1;
    tLocal1 = *(Object_14068C450*)sub_00000001406721C0(sub_00000001406895F0(&pArg1->n48));
    Object_14068C450_2 tLocal2;
    tLocal2 = *(Object_14068C450_2*)sub_00000001406721C0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14068C450_2*)sub_000000014067A890(pLocal3, pArg2) = tLocal2;
    sub_000000014068B750(&pArg1->n48);
}
