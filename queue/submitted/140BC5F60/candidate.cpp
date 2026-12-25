// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC5F60;
struct Object_140BC5F60_1;
struct Object_140BC5F60_1
{
    char _unk0x00[0x100];
};
struct Object_140BC5F60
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

// 0x0000000140BC5F60
void sub_0000000140BC5F60(void* pArg1, void* pArg2)
{
    Object_140BC5F60 tLocal1;
    sub_0000000140339760(&tLocal1);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    Object_140BC5F60_1 tLocal2;
    sub_0000000140381040(&tLocal2, (void*)"WHIFF: %s tried to melee with no target", sub_000000014033DC20(&tLocal1));
    sub_0000000140BC71D0(pArg1, pArg2, &tLocal2, 1);
    sub_000000014033A5D0(&tLocal1);
}
