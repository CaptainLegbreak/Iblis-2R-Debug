// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DA2E70;
struct Object_143DA0700;
struct Object_143DA0700_1;
struct Object_143DA0700_2;
struct Object_143DA0700_3;
struct Object_143DA0700_4;
struct Object_143DA0700_5;
struct Object_143DA0700_6;
struct Object_143DA0700_7;
struct Object_143DA0700_8;
struct Object_143DA0700_9;
struct Object_143DA0700_10;
struct Object_143DA0700_11;
struct Object_143DA0700_12;
struct Object_143DA0700_13;
struct Object_143DA0700_11;
struct Object_143DA0700_15;
struct Object_143DA0700_16;
struct Object_143DA0700_17;
struct Object_143DA0700
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_1
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_2
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_3
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_4
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_5
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_6
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_7
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_8
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_9
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_10
{
    char _unk0x00[0x60];
};
struct Object_143DA0700_11
{
    char _unk0x00[0x10];
};
struct Object_143DA0700_12
{
    char _unk0x00[0x10];
};
struct Object_143DA0700_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_143DA0700_15
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DA0700_16
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};
struct Object_143DA0700_17
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7D968;   // 0x0000000149C7D968
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001408F8610(void*);   // 0x00000001408F8610
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void* sub_00000001408FF3B0(void*, void*, void*);   // 0x00000001408FF3B0
void sub_00000001408FF460(void*, void*);   // 0x00000001408FF460
void sub_0000000143DA0920(void*);   // 0x0000000143DA0920
void sub_0000000143DA0D90(void*);   // 0x0000000143DA0D90
void sub_0000000143DA0FF0(void*);   // 0x0000000143DA0FF0
void sub_0000000143DA1360(void*);   // 0x0000000143DA1360
void sub_0000000143DA14B0(void*);   // 0x0000000143DA14B0
void sub_0000000143DA1720(void*);   // 0x0000000143DA1720
void sub_0000000143DA1990(void*);   // 0x0000000143DA1990
void sub_0000000143DA1AF0(void*);   // 0x0000000143DA1AF0
void sub_0000000143DA1C50(void*);   // 0x0000000143DA1C50
void sub_0000000143DA1F40(void*);   // 0x0000000143DA1F40
void* sub_0000000143DA2E70(Object_143DA2E70*, void*, void*);   // 0x0000000143DA2E70
void sub_0000000143DA2F00(void*, void*, void*);   // 0x0000000143DA2F00
void sub_0000000143DA2F90(void*, void*, void*);   // 0x0000000143DA2F90
void sub_0000000143DA3020(void*, void*, void*);   // 0x0000000143DA3020
void sub_0000000143DA30B0(void*, void*, void*);   // 0x0000000143DA30B0
void sub_0000000143DA3140(void*, void*, void*);   // 0x0000000143DA3140

// one object in the frame
struct Group_143DA0700_1
{
    Object_143DA0700 tLocal1;
    Object_143DA0700_1 tLocal2;
    Object_143DA0700_2 tLocal3;
    Object_143DA0700_3 tLocal4;
    Object_143DA0700_4 tLocal5;
    Object_143DA0700_5 tLocal6;
    Object_143DA0700_6 tLocal7;
    Object_143DA0700_7 tLocal8;
    Object_143DA0700_8 tLocal9;
    Object_143DA0700_9 tLocal10;
    Object_143DA0700_10 tLocal11;
};

// 0x0000000143DA0700
void sub_0000000143DA0700(Object_143DA0700_15* pArg1)
{
    Group_143DA0700_1 tGroup1;

    sub_0000000143DA2E70((Object_143DA2E70*)(&tGroup1.tLocal1), (void*)"Join", (void*)sub_0000000143DA0920);
    sub_0000000143DA2F00(&tGroup1.tLocal2, (void*)"Leave", (void*)sub_0000000143DA0D90);
    sub_0000000143DA3020(&tGroup1.tLocal3, (void*)"Private", (void*)sub_0000000143DA0FF0);
    sub_0000000143DA2F90(&tGroup1.tLocal4, (void*)"Invite", (void*)sub_0000000143DA1360);
    sub_0000000143DA2F90(&tGroup1.tLocal5, (void*)"Accept", (void*)sub_0000000143DA14B0);
    sub_0000000143DA2F90(&tGroup1.tLocal6, (void*)"Reject", (void*)sub_0000000143DA1720);
    sub_0000000143DA2E70((Object_143DA2E70*)(&tGroup1.tLocal7), (void*)"Kick", (void*)sub_0000000143DA1990);
    sub_0000000143DA30B0(&tGroup1.tLocal8, (void*)"Designate", (void*)sub_0000000143DA1AF0);
    sub_0000000143DA2F90(&tGroup1.tLocal9, (void*)"Resign", (void*)sub_0000000143DA0D90);
    sub_0000000143DA2E70((Object_143DA2E70*)(&tGroup1.tLocal10), (void*)"List", (void*)sub_0000000143DA1C50);
    sub_0000000143DA3140(&tGroup1.tLocal11, (void*)"InviteReceivedList", (void*)sub_0000000143DA1F40);
    Object_143DA0700_11 tLocal14;
    Object_143DA0700_12 tLocal12;
    Object_143DA0700_13 tLocal13;
    tLocal14 = *(Object_143DA0700_11*)sub_00000001408FF3B0(&tLocal12, &tGroup1.tLocal1, (void*)(&tGroup1 + 1));
    sub_00000001408FF460(&pArg1->n08, &tLocal14);
    VectorDestructorIterator((long long)(&tGroup1.tLocal1), 96, 11, (void(*)(void*))sub_00000001408F8610);
    Object_143DA0700_16 tLocal15;
    tLocal15.p08 = Allocator_143E5C680(&tLocal15);
    tLocal15.p10 = g_0000000149C7D968;
    Object_143DA0700_17 tLocal16;
    String_143E5C680(&tLocal16, tLocal15.p10, (unsigned long long)tLocal15.p08);
    sub_00000001408FA0D0(pArg1, &tLocal16);
    FreeBuffer(*(Buffer*)(&tLocal16));
}
