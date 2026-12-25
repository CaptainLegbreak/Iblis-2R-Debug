// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC6390;
struct Object_140BC6390_1;
struct UNIT;
struct Object_140BC6390_1
{
    char _unk0x00[0x120];
};
struct Object_140BC6390
{
    char _unk0x00[0xA0];
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0

// 0x0000000140BC6390
void sub_0000000140BC6390(void* pArg1, UNIT* pArg2)
{
    Object_140BC6390 tLocal1;
    sub_0000000140339760(&tLocal1);
    sub_0000000140BC6EB0(pArg2, &tLocal1);
    int nLocal2 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
    int nLocal3 = StatsGetCurrentStat(pArg2, 7, 0) >> 8;
    Object_140BC6390_1 tLocal4;
    sub_00000001403FBB10(&tLocal4);
    sub_00000001404109E0(&tLocal4, (void*)"HP: %s: %d/%d", sub_000000014033DC20(&tLocal1), nLocal2, nLocal3);
    if (nLocal2 <= 0)
        sub_000000014033DA40(&tLocal4, (void*)" [DEAD]");
    sub_0000000140BC71D0(pArg1, pArg2, sub_000000014033DC20(&tLocal4), 0);
    sub_0000000140386330(&tLocal4);
    sub_000000014033A5D0(&tLocal1);
}
