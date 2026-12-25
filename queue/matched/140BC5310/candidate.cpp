// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC5310;
struct Object_140BC5310_1;
struct Object_140BC5310_2;
struct Object_140BC5310_2
{
    char _unk0x00[0x100];
};
struct Object_140BC5310_1
{
    char _unk0x00[0xA0];
};
struct Object_140BC5310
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

// 0x0000000140BC5310
void sub_0000000140BC5310(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_140BC5310 tLocal1;
    sub_0000000140339760(&tLocal1);
    Object_140BC5310_1 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    sub_0000000140BC6EB0(pArg3, &tLocal2);
    int nLocal3 = nArg5 < nArg4 ? 2 : 1;
    void* pLocal4;
    if (nArg5 < nArg4)
        pLocal4 = (void*)"SUCCESS";
    else
        pLocal4 = (void*)"FAILURE";
    void* pLocal5 = sub_000000014033DC20(&tLocal1);
    void* pLocal6 = sub_000000014033DC20(&tLocal2);
    Object_140BC5310_2 tLocal7;
    sub_0000000140381040(&tLocal7, (void*)"BLCK: %s %s %s (roll: %d out of %d - %s)", pLocal6, pArg6, pLocal5, nArg5, nArg4, pLocal4);
    sub_0000000140BC71D0(pArg1, pArg2, &tLocal7, nLocal3);
    sub_000000014033A5D0(&tLocal2);
    sub_000000014033A5D0(&tLocal1);
}
