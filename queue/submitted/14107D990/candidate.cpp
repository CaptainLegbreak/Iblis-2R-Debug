// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D990;
struct Object_14107D990_1;
struct Object_14107D990_2;
struct Object_14107D990_2
{
    void* _unk0x00[6];
};
struct Object_14107D990_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107D990
{
    char _unk0x00[0x30];
};

void* sub_000000014105C310(void*);   // 0x000000014105C310
void* sub_000000014106A3B0(void*, void*);   // 0x000000014106A3B0
void* sub_0000000141077C80(void*);   // 0x0000000141077C80
void sub_000000014107BEE0(void*);   // 0x000000014107BEE0

// 0x000000014107D990
void sub_000000014107D990(Object_14107D990_1* pArg1, void* pArg2)
{
    Object_14107D990 tLocal1;
    tLocal1 = *(Object_14107D990*)sub_000000014105C310(sub_0000000141077C80(&pArg1->n48));
    Object_14107D990_2 tLocal2;
    tLocal2 = *(Object_14107D990_2*)sub_000000014105C310(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14107D990_2*)sub_000000014106A3B0(pLocal3, pArg2) = tLocal2;
    sub_000000014107BEE0(&pArg1->n48);
}
