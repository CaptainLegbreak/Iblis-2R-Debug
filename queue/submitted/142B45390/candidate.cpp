// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B23660_Arg2;
struct Object_142B23660_Arg3;
struct Object_142B45390;
struct Object_142B45390_1;
struct Object_142B45390_2;
struct Object_142B45390_3;
struct Object_142B45390_4;
struct Object_142B45390_5;
struct Object_142B45390_6;
struct Object_142B23660_Arg3
{
    char _unk0x00[0x18];
};
struct Object_142B23660_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142B45390_6
{
    void* _unk0x00[5];
};
struct Object_142B45390_5
{
    void* _unk0x00[3];
};
struct Object_142B45390_4
{
    void* _unk0x00[4];
};
struct Object_142B45390_3
{
    void* _unk0x00[3];
};
struct Object_142B45390_2
{
    void* _unk0x00[3];
};
struct Object_142B45390_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};
struct Object_142B45390
{
    void* _unk0x00[2];
};

void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001414BF450(void*);   // 0x00000001414BF450
void* sub_000000014153AF70(void*, void*);   // 0x000000014153AF70
void* sub_0000000142B23660(void*, Object_142B23660_Arg2, Object_142B23660_Arg3, void*, void*);   // 0x0000000142B23660
void* sub_0000000142B37BF0(void*, void*, void*);   // 0x0000000142B37BF0
void* sub_0000000142B380C0(void*);   // 0x0000000142B380C0
void* sub_0000000142B381C0(void*);   // 0x0000000142B381C0
void sub_0000000142B3E5F0(void*);   // 0x0000000142B3E5F0
void* sub_0000000142B562F0(void*, void*);   // 0x0000000142B562F0

// 0x0000000142B45390
void* sub_0000000142B45390(Object_142B45390_1* pArg1, void* pArg2)
{
    Object_142B45390 tLocal1;
    sub_00000001403AAC50(&tLocal1, &pArg1->n48);
    unsigned char nLocal2;
    void* pLocal3 = sub_00000001414BF450(&nLocal2);
    void* pLocal4 = &pArg1->n50;
    Object_142B45390_2 tLocal5;
    Object_142B45390_3 tLocal6;
    tLocal6 = *(Object_142B45390_3*)sub_000000014153AF70(pLocal4, &tLocal5);
    Object_142B45390_3 tLocal7;
    tLocal7 = tLocal6;
    void* pLocal8 = &pArg1->n50;
    Object_142B45390_4 tLocal9;
    Object_142B45390_5 tLocal10;
    tLocal10 = *(Object_142B45390_5*)sub_0000000142B562F0(pLocal8, &tLocal9);
    Object_142B45390_5 tLocal11;
    tLocal11 = tLocal10;
    Object_142B45390_6 tLocal12;
    unsigned char nLocal13;
    sub_0000000142B23660(&tLocal12, *(Object_142B23660_Arg2*)(&tLocal11), *(Object_142B23660_Arg3*)(&tLocal7), &nLocal13, pLocal3);
    void* pLocal14 = sub_0000000142B380C0(&tLocal12);
    void* pLocal15 = sub_0000000142B381C0(&tLocal1);
    sub_0000000142B37BF0(pArg2, pLocal15, pLocal14);
    sub_0000000142B3E5F0(&tLocal12);
    sub_00000001403AAEF0(&tLocal1);
    return pArg2;
}
