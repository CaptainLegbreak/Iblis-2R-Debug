// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C360;
struct Object_14068C360_1;
struct Object_14068C360_2;
struct Object_14068C360_2
{
    void* _unk0x00[17];
};
struct Object_14068C360_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14068C360
{
    void* _unk0x00[17];
};

void* sub_00000001406721B0(void*);   // 0x00000001406721B0
void* sub_000000014067A620(void*, void*);   // 0x000000014067A620
void* sub_0000000140689510(void*);   // 0x0000000140689510
void sub_000000014068B5E0(void*);   // 0x000000014068B5E0

// 0x000000014068C360
void sub_000000014068C360(Object_14068C360_1* pArg1, void* pArg2)
{
    Object_14068C360 tLocal1;
    tLocal1 = *(Object_14068C360*)sub_00000001406721B0(sub_0000000140689510(&pArg1->n48));
    Object_14068C360_2 tLocal2;
    tLocal2 = *(Object_14068C360_2*)sub_00000001406721B0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14068C360_2*)sub_000000014067A620(pLocal3, pArg2) = tLocal2;
    sub_000000014068B5E0(&pArg1->n48);
}
