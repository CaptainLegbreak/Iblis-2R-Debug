// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410DA040_Arg1;
struct Object_1410DA040_Arg2;
struct Object_141133600;
struct Object_141133600_1;
struct Object_141133600_2;
struct Object_141133600_3;
struct Object_141133600_4;
struct Object_1410DA040_Arg2
{
    char _unk0x00[0x20];
};
struct Object_1410DA040_Arg1
{
    char _unk0x00[0x20];
};
struct Object_141133600_4
{
    void* _unk0x00[4];
};
struct Object_141133600_3
{
    void* _unk0x00[4];
};
struct Object_141133600_2
{
    void* _unk0x00[4];
};
struct Object_141133600_1
{
    void* _unk0x00[4];
};
struct Object_141133600
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_00000001406E6980(void*);   // 0x00000001406E6980
bool sub_00000001410DA040(Object_1410DA040_Arg1, Object_1410DA040_Arg2, int);   // 0x00000001410DA040
void* sub_0000000141101230(void*, void*);   // 0x0000000141101230
void* sub_0000000141125F40(void*, void*);   // 0x0000000141125F40
void* sub_0000000141126210(void*, void*);   // 0x0000000141126210

// 0x0000000141133600
bool sub_0000000141133600(Object_141133600* pArg1)
{
    int nLocal1 = *(int*)sub_00000001406E6980(&pArg1->n20);
    int nLocal2;
    int nLocal3 = *(int*)sub_0000000141101230(&nLocal2, &nLocal1);
    int nLocal4 = nLocal3;
    void* pLocal5 = &pArg1->n30;
    Object_141133600_1 tLocal6;
    Object_141133600_2 tLocal7;
    tLocal7 = *(Object_141133600_2*)sub_0000000141126210(pLocal5, &tLocal6);
    Object_141133600_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &pArg1->n30;
    Object_141133600_3 tLocal10;
    Object_141133600_4 tLocal11;
    tLocal11 = *(Object_141133600_4*)sub_0000000141125F40(pLocal9, &tLocal10);
    Object_141133600_4 tLocal12;
    tLocal12 = tLocal11;
    return sub_00000001410DA040(*(Object_1410DA040_Arg1*)(&tLocal12), *(Object_1410DA040_Arg2*)(&tLocal8), nLocal4) && 0 != 1;
}
