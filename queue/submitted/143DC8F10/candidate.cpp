// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C7D4F0;
struct Object_143DC8F10;
struct Object_143DC8F10_1;
struct Object_143DC8F10_2;
struct Object_143DC8F10_3;
struct Object_143DC8F10_4;
struct Object_143DC8F10_5;
struct Object_143DC8F10_6;
struct sub_0000000143CA1600_Record;
struct Object_143DC8F10_6
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_143DC8F10_5
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_143DC8F10_4
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143DC8F10_3
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143DC8F10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143DC8F10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143DC8F10
{
    char _unk0x00[0x220];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143C7D4F0
{
    char _unk0x00[0xDB0];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140368010(int);   // 0x0000000140368010
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140D0C170(void*);   // 0x0000000140D0C170
bool sub_0000000140D764B0(void*);   // 0x0000000140D764B0
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
void sub_0000000143C8C930(void*, void*, void*);   // 0x0000000143C8C930
bool sub_0000000143CA0750(void*);   // 0x0000000143CA0750
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DC98C0(void*);   // 0x0000000143DC98C0
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DC8F10
void sub_0000000143DC8F10(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        Object_143DC8F10 tLocal3;
        sub_0000000140384020(&tLocal3);
        void* pLocal4 = &sub_0000000143CA1600()->tMember50D468;
        Object_143C7D4F0 tLocal5;
        sub_0000000143C8C930(pLocal4, &tLocal5, &tLocal2);
        if (sub_0000000143C7D4F0(&tLocal5) && sub_0000000140D764B0(&((Object_143DC8F10_1*)sub_0000000143C7D510(&tLocal5))->n10))
            sub_000000014033DA40(&tLocal3, (void*)"%s ", sub_000000014033DC20(sub_0000000140D0C170(&((Object_143DC8F10_2*)sub_0000000143C7D510(&tLocal5))->n10)));
        sub_000000014033DA40(&tLocal3, (void*)"(%s) ", sub_000000014033DC20(&tLocal2));
        if (sub_0000000143C7D4F0(&tLocal5) && sub_0000000143CA0750(&((Object_143DC8F10_3*)sub_0000000143C7D510(&tLocal5))->n80))
        {
            int nLocal6 = *(unsigned char*)sub_0000000143DC98C0(&((Object_143DC8F10_4*)sub_0000000143C7D510(&tLocal5))->n80);
            if (nLocal6 >= 0 && nLocal6 < 8)
                sub_000000014033DA40(&tLocal3, (void*)" %s", sub_0000000140368010(nLocal6));
        }
        if (sub_0000000143C7D4F0(&tLocal5) && sub_0000000140561820(&((Object_143DC8F10_5*)sub_0000000143C7D510(&tLocal5))->nE0))
        {
            int nLocal7 = 99;
            int nLocal8 = 1;
            int nLocal9 = *(int*)sub_0000000140502C70(sub_00000001406A3800(&((Object_143DC8F10_6*)sub_0000000143C7D510(&tLocal5))->nE0), &nLocal8, &nLocal7);
            sub_000000014033DA40(&tLocal3, (void*)" (%d)", nLocal9);
        }
        sub_00000001408F9CA0(&tLocal3);
        sub_0000000143C7BEA0(&tLocal5);
        sub_0000000140386350(&tLocal3);
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
