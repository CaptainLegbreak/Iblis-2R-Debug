// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14068C190)(int, void*, void*);
struct Object_14068C190;
struct Object_14068C190_1;
struct Object_14068C190_2;
struct Object_14068C190_2
{
    Fn_14068C190 p00;                       // 0x00
};
struct Object_14068C190_1
{
    Fn_14068C190 p00;                       // 0x00
};
struct Object_14068C190
{
    void* _unk0x00[3];
};

void sub_0000000140672900(void*, void*);   // 0x0000000140672900
void* sub_0000000140678270(void*);   // 0x0000000140678270
void sub_0000000140679D10(void*);   // 0x0000000140679D10
// iblis: differs its verified types are not declared in this unit

// 0x000000014068C190
void sub_000000014068C190(Object_14068C190_1* pArg1, Object_14068C190_2* pArg2)
{
    Object_14068C190 tLocal1;
    sub_0000000140678270(&tLocal1);
    pArg1->p00(1, pArg1, &tLocal1);
    pArg2->p00(1, pArg2, pArg1);
    pArg1->p00(1, &tLocal1, pArg2);
    sub_0000000140672900(&pArg1->p00, &pArg2->p00);
    sub_0000000140679D10(&tLocal1);
}
