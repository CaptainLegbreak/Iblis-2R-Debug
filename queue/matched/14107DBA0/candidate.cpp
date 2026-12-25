// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141068E60;
struct Object_141068E60_2;
struct Object_14106A7B0;
struct Object_141077E40;
struct Object_14107C1B0;
struct Object_14107DBA0;
struct Object_14107DBA0_1;
struct Object_14107DBA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107DBA0
{
    char _unk0x00[0x190];
};

void* sub_000000014105C460(void*);   // 0x000000014105C460
void* sub_0000000141065380(void*, void*);   // 0x0000000141065380
void sub_0000000141067EB0(void*);   // 0x0000000141067EB0
void* sub_0000000141068E60(Object_141068E60*, Object_141068E60_2*);   // 0x0000000141068E60
void* sub_000000014106A7B0(Object_14106A7B0*, long long);   // 0x000000014106A7B0
void* sub_0000000141077E40(Object_141077E40*);   // 0x0000000141077E40
void sub_000000014107C1B0(Object_14107C1B0*);   // 0x000000014107C1B0

// 0x000000014107DBA0
void sub_000000014107DBA0(Object_14107DBA0_1* pArg1, void* pArg2)
{
    Object_14107DBA0 tLocal1;
    sub_0000000141065380(&tLocal1, sub_000000014105C460(sub_0000000141077E40((Object_141077E40*)(&pArg1->n48))));
    Object_141068E60_2* pLocal2 = (Object_141068E60_2*)sub_000000014105C460(&tLocal1);
    Object_14106A7B0* pLocal3 = (Object_14106A7B0*)(&pArg1->n48);
    sub_0000000141068E60((Object_141068E60*)sub_000000014106A7B0(pLocal3, (long long)pArg2), pLocal2);
    sub_000000014107C1B0((Object_14107C1B0*)(&pArg1->n48));
    sub_0000000141067EB0(&tLocal1);
}
