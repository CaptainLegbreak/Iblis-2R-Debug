// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC6110;
struct Object_140BC6110_1;
struct Object_140BC6110_2;
struct Object_140BC6110_2
{
    char _unk0x00[0x100];
};
struct Object_140BC6110_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC6110
{
    char _unk0x00[0xA0];
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0

// 0x0000000140BC6110
void sub_0000000140BC6110(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BC6110 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC6110_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    void* pLocal3 = sub_000000014033DC20(&tLocal2);
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    Object_140BC6110_2 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"ATTEMPT: %s is attempting to attack %s", pLocal4, pLocal3);
    sub_0000000140BC71D0(pArg1, pArg2, &tLocal5, 0);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}
