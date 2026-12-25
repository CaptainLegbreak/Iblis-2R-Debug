// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580C1A0;
struct Object_14580C1A0_1;
struct Object_14580C1A0_2;
struct Object_14580C1A0_3;
struct Object_14580C1A0_4;
struct Object_14580C1A0_5;
struct Object_14580C1A0_6;
struct Object_14580C1A0_7;
struct Object_14580C1A0_8;
struct Object_14580CA10;
struct Object_14580C1A0_8
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_7
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_6
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_5
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_4
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_3
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_2
{
    char _unk0x00[0x40];
};
struct Object_14580C1A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};
struct Object_14580C1A0
{
    char _unk0x00[0x40];
};
struct Object_14580CA10
{
    char _unk0x00[0x40];
};
struct sub_000000014580CA10_Value
{
    sub_000000014580CA10_Value();
    void* _unk0x00[8];
};

extern void* g_00000001494B2DE8;   // 0x00000001494B2DE8
extern void* g_00000001494B2DF0;   // 0x00000001494B2DF0
extern void* g_00000001494B2E08;   // 0x00000001494B2E08
extern void* g_00000001494B2E28;   // 0x00000001494B2E28
extern void* g_00000001494B2E40;   // 0x00000001494B2E40
extern void* g_00000001494B2E58;   // 0x00000001494B2E58
extern void* g_00000001494B2E60;   // 0x00000001494B2E60
extern void* g_00000001494B2E78;   // 0x00000001494B2E78
void* sub_00000001439BF5F0(void*);   // 0x00000001439BF5F0
void sub_000000014580BEB0(void*, void*, void*);   // 0x000000014580BEB0
void sub_000000014580C060(void*, void*, void*, int);   // 0x000000014580C060
sub_000000014580CA10_Value sub_000000014580CA10(void*, void*, void*);   // 0x000000014580CA10
// iblis: differs the class is given back by value

// 0x000000014580C1A0
void sub_000000014580C1A0(void* pArg1, void* pArg2, void* pArg3, Object_14580C1A0_1* pArg4)
{
    Object_14580C1A0 tLocal1;
    tLocal1 = *(Object_14580C1A0*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2DE8));
    sub_000000014580BEB0(pArg1, sub_00000001439BF5F0(&tLocal1), &pArg4->n00);
    Object_14580C1A0_2 tLocal3;
    tLocal3 = *(Object_14580C1A0_2*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2DF0));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal3), pArg4->p50, 4);
    Object_14580C1A0_3 tLocal5;
    tLocal5 = *(Object_14580C1A0_3*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E08));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal5), pArg4->p58, 4);
    Object_14580C1A0_4 tLocal7;
    tLocal7 = *(Object_14580C1A0_4*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E28));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal7), pArg4->p60, 4);
    Object_14580C1A0_5 tLocal9;
    tLocal9 = *(Object_14580C1A0_5*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E40));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal9), pArg4->p68, 4);
    Object_14580C1A0_6 tLocal11;
    tLocal11 = *(Object_14580C1A0_6*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E58));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal11), pArg4->p70, 4);
    Object_14580C1A0_7 tLocal13;
    tLocal13 = *(Object_14580C1A0_7*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E60));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal13), pArg4->p78, 4);
    Object_14580C1A0_8 tLocal15;
    tLocal15 = *(Object_14580C1A0_8*)(void*)&static_cast<const sub_000000014580CA10_Value&>(sub_000000014580CA10(pArg2, pArg3, g_00000001494B2E78));
    sub_000000014580C060(pArg1, sub_00000001439BF5F0(&tLocal15), pArg4->p80, 4);
}
