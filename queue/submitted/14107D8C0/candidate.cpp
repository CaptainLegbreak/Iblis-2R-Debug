// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D8C0;
struct Object_14107D8C0_1;
struct Object_14107D8C0_2;
struct Object_14107D8C0_2
{
    void* _unk0x00[2];
};
struct Object_14107D8C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107D8C0
{
    void* _unk0x00[2];
};

void* sub_000000014105C300(void*);   // 0x000000014105C300
void* sub_000000014106A1B0(void*, void*);   // 0x000000014106A1B0
void* sub_0000000141077BA0(void*);   // 0x0000000141077BA0
void sub_000000014107BD80(void*);   // 0x000000014107BD80

// 0x000000014107D8C0
void sub_000000014107D8C0(Object_14107D8C0_1* pArg1, void* pArg2)
{
    Object_14107D8C0 tLocal1;
    tLocal1 = *(Object_14107D8C0*)sub_000000014105C300(sub_0000000141077BA0(&pArg1->n48));
    Object_14107D8C0_2 tLocal2;
    tLocal2 = *(Object_14107D8C0_2*)sub_000000014105C300(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14107D8C0_2*)sub_000000014106A1B0(pLocal3, pArg2) = tLocal2;
    sub_000000014107BD80(&pArg1->n48);
}
