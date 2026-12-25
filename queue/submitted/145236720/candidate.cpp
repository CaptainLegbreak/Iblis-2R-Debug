// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145236720;
struct Object_145236720_1;
struct Object_1452398C0_Arg2;
struct Object_1452398C0_Arg2
{
    char _unk0x00[0x20];
};
struct Object_145236720_1
{
    char _unk0x00[0x28];
};
struct Object_145236720
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493B13F0[];   // 0x00000001493B13F0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001452398C0(void*, Object_1452398C0_Arg2);   // 0x00000001452398C0
void* sub_0000000145245300(void*);   // 0x0000000145245300
void* sub_000000014524D120(void*, void*);   // 0x000000014524D120

// 0x0000000145236720
void* sub_0000000145236720(Object_145236720* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B13F0;
    void* pLocal1 = sub_0000000140335550((void*)104, &pArg1->n10);
    Object_145236720_1 tLocal2;
    sub_00000001452398C0(&tLocal2, *(Object_1452398C0_Arg2*)sub_0000000145245300(pArg2));
    sub_000000014524D120(pLocal1, &tLocal2);
    sub_0000000140356920(&tLocal2);
    return pArg1;
}
