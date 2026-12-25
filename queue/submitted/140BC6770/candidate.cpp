// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC6770;
struct Object_140BC6770_1;
struct Object_140BC6770_2;
struct Object_140BC6770_2
{
    char _unk0x00[0x120];
};
struct Object_140BC6770_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6770
{
    char _unk0x00[0xA0];
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0

// 0x0000000140BC6770
void sub_0000000140BC6770(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    Object_140BC6770 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6770_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    if (nArg4 == 0)
    {
        sub_000000014033A5D0(&tLocal2);
        sub_000000014033A5D0(&tLocal1);
        return;
    }
    if (nArg5)
        nArg4 >>= 8;
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    Object_140BC6770_2 tLocal3;
    sub_00000001403FBB10(&tLocal3);
    void* pLocal4 = sub_000000014033DC20(&tLocal2);
    void* pLocal5 = sub_000000014033DC20(&tLocal1);
    sub_00000001404109E0(&tLocal3, (void*)"BASH: %s -> %s flat damage=%d", pLocal5, pLocal4, nArg4);
    sub_0000000140BC71D0(pArg1, pArg2, sub_000000014033DC20(&tLocal3), 0);
    sub_0000000140386330(&tLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}
