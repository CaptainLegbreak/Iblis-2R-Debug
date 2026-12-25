// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145317F40;
struct Object_1453198F0;
struct Object_1453198F0_1;
struct Object_1453198F0_2;
struct Object_1453198F0_3;
struct Object_1453198F0_4;
struct Object_1453198F0_5;
struct Object_1453198F0_6;
struct Object_14531B1A0_Arg3;
struct Object_14531B1A0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1453198F0_6
{
    char _unk0x00[0x38];
};
struct Object_1453198F0_5
{
    void* _unk0x00[3];
};
struct Object_1453198F0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1453198F0_3
{
    char _unk0x00[0x38];
};
struct Object_1453198F0_2
{
    void* _unk0x00[3];
};
struct Object_1453198F0_1
{
    void* _unk0x00[3];
};
struct Object_1453198F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_000000014524FB90(void*, void*);   // 0x000000014524FB90
bool sub_0000000145317BF0(void*, void*);   // 0x0000000145317BF0
void* sub_0000000145317F40(Object_145317F40*, void*);   // 0x0000000145317F40
void* sub_0000000145318430(void*);   // 0x0000000145318430
void* sub_000000014531B130(void*, void*);   // 0x000000014531B130
void* sub_000000014531B1A0(void*, void*, Object_14531B1A0_Arg3);   // 0x000000014531B1A0
void* sub_000000014531B670(void*, void*, void*);   // 0x000000014531B670

// 0x00000001453198F0
void sub_00000001453198F0(Object_1453198F0* pArg1, int nArg2, unsigned short nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n18;
    Object_1453198F0_1 tLocal2;
    sub_000000014531B670(pLocal1, &tLocal2, &pArg4);
    void* pLocal3 = &pArg1->n18;
    Object_1453198F0_2 tLocal4;
    if (sub_0000000145317BF0(&tLocal2, sub_000000014531B130(pLocal3, &tLocal4)))
    {
        if (0 != 1)
            Trap();
        return;
    }
    Object_1453198F0_3 tLocal5;
    sub_0000000145157200(&tLocal5, &((Object_1453198F0_4*)sub_0000000145318430(&tLocal2))->n08);
    void* pLocal6 = &pArg1->n18;
    Object_1453198F0_1 tLocal7;
    tLocal7 = tLocal2;
    Object_1453198F0_5 tLocal8;
    sub_000000014531B1A0(pLocal6, &tLocal8, *(Object_14531B1A0_Arg3*)(&tLocal7));
    Object_1453198F0_6 tLocal9;
    sub_000000014515E960(&tLocal9, nArg2, nArg3);
    Object_145317F40* pLocal10 = (Object_145317F40*)(&pArg1->n38);
    sub_000000014524FB90(sub_0000000145317F40(pLocal10, &tLocal5), &tLocal9);
    sub_0000000145157E50(&tLocal9);
    sub_0000000145157E50(&tLocal5);
}
