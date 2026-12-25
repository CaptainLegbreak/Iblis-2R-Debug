// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107D5A0;
struct Object_14107D5A0_1;
struct Object_14107D5A0_2;
struct Object_14107D5A0_2
{
    void* _unk0x00[4];
};
struct Object_14107D5A0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107D5A0
{
    void* _unk0x00[4];
};

void* sub_000000014105C2C0(void*);   // 0x000000014105C2C0
void* sub_00000001410699B0(void*, void*);   // 0x00000001410699B0
void* sub_0000000141077820(void*);   // 0x0000000141077820
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014107B800(void*);   // 0x000000014107B800

// 0x000000014107D5A0
void sub_000000014107D5A0(Object_14107D5A0_1* pArg1, void* pArg2)
{
    Object_14107D5A0 tLocal1;
    tLocal1 = *(Object_14107D5A0*)sub_000000014105C2C0(sub_0000000141077820(&pArg1->n48));
    Object_14107D5A0_2 tLocal2;
    tLocal2 = *(Object_14107D5A0_2*)sub_000000014105C2C0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14107D5A0_2*)sub_00000001410699B0(pLocal3, pArg2) = tLocal2;
    sub_000000014107B800(&pArg1->n48);
}
