// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14137D070;
struct Object_1413D23E0;
struct Object_1413F05B0;
struct Object_141402EA0;
struct Object_141402EA0_1;
struct Object_141402EA0_2;
#pragma pack(push, 1)
struct Object_141402EA0_2
{
    void* _unk0x00[4];
    int _unk0x20;
};
#pragma pack(pop)
struct Object_141402EA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141402EA0
{
    char _unk0x00[0x24];
};

void* sub_0000000141265560(void*);   // 0x0000000141265560
void* sub_000000014137D070(Object_14137D070*, long long);   // 0x000000014137D070
void* sub_00000001413D23E0(Object_1413D23E0*);   // 0x00000001413D23E0
void sub_00000001413F05B0(Object_1413F05B0*);   // 0x00000001413F05B0

// 0x0000000141402EA0
void sub_0000000141402EA0(Object_141402EA0_1* pArg1, void* pArg2)
{
    Object_141402EA0 tLocal1;
    tLocal1 = *(Object_141402EA0*)sub_0000000141265560(sub_00000001413D23E0((Object_1413D23E0*)(&pArg1->n48)));
    Object_141402EA0_2 tLocal2;
    tLocal2 = *(Object_141402EA0_2*)sub_0000000141265560(&tLocal1);
    Object_14137D070* pLocal3 = (Object_14137D070*)(&pArg1->n48);
    *(Object_141402EA0_2*)sub_000000014137D070(pLocal3, (long long)pArg2) = tLocal2;
    sub_00000001413F05B0((Object_1413F05B0*)(&pArg1->n48));
}
