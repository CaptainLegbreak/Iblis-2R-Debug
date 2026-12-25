// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452377E0;
struct Object_1452377E0_1;
struct Object_1452377E0_2;
struct Object_1452397A0_Arg2;
struct Object_1452397A0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1452377E0_2
{
    char _unk0x00[0x28];
};
struct Object_1452377E0_1
{
    char _unk0x00[0x28];
};
struct Object_1452377E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493B13C8[];   // 0x00000001493B13C8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001452380C0(void*, void*);   // 0x00000001452380C0
void* sub_00000001452397A0(void*, Object_1452397A0_Arg2);   // 0x00000001452397A0
void* sub_00000001452452D0(void*);   // 0x00000001452452D0
void* sub_00000001452452F0(void*);   // 0x00000001452452F0
void* sub_0000000145245350(void*);   // 0x0000000145245350
void* sub_000000014524D1C0(void*, void*, void*, void*);   // 0x000000014524D1C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014524EDD0(void*);   // 0x000000014524EDD0

// 0x00000001452377E0
void* sub_00000001452377E0(Object_1452377E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B13C8;
    void* pLocal1 = sub_0000000140335550((void*)176, &pArg1->n10);
    Object_1452377E0_1 tLocal2;
    sub_00000001452397A0(&tLocal2, *(Object_1452397A0_Arg2*)sub_00000001452452F0(pArg4));
    Object_1452377E0_2 tLocal3;
    sub_00000001452380C0(&tLocal3, *(void**)sub_00000001452452D0(pArg3));
    void* pLocal4 = sub_0000000145245350(pArg2);
    sub_000000014524D1C0(pLocal1, pLocal4, &tLocal3, &tLocal2);
    sub_000000014524EDD0(&tLocal3);
    sub_0000000140356920(&tLocal2);
    return pArg1;
}
