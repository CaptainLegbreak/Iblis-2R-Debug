// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14331A480_Arg1;
struct Object_14331A480_Arg2;
struct Object_1433500D0;
struct Object_1433500D0_1;
struct Object_1433500D0_2;
struct Object_14331A480_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14331A480_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1433500D0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1433500D0_1
{
    void* _unk0x00[2];
};
struct Object_1433500D0
{
    void* _unk0x00[2];
};

void sub_000000014331A480(Object_14331A480_Arg1, Object_14331A480_Arg2, unsigned char);   // 0x000000014331A480
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014334FFF0(void*, void*);   // 0x000000014334FFF0
void* sub_0000000143350920(void*, void*);   // 0x0000000143350920

// 0x00000001433500D0
void sub_00000001433500D0(Object_1433500D0_2* pArg1)
{
    Object_1433500D0 tLocal1;
    Object_1433500D0_1 tLocal2;
    unsigned char nLocal3;
    sub_000000014331A480(*(Object_14331A480_Arg1*)sub_000000014334FFF0(pArg1, &tLocal1), *(Object_14331A480_Arg2*)sub_0000000143350920(pArg1, &tLocal2), nLocal3);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
}
