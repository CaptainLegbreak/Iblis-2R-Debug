// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A77E70;
struct Object_144A7E710;
struct Object_144A85D30;
struct Object_144A76A10;
struct Object_144A76A10_1;
struct Object_144A76A10_2;
struct Object_144A76A10_3;
struct Object_144A7E710
{
    Object_144A7E710(void*&&, Object_144A76A10_3*&&, void*, void*);   // 0x0000000144A7E710
    Object_144A7E710(const Object_144A7E710&);
    void* _unk0x00[8];
};
struct Object_144A76A10
{
    long long _unk0x00[14];
};
struct Object_144A76A10_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_144A76A10_2
{
    long long _unk0x00[5];
};
struct Object_144A76A10_3
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};

extern char g_000000014906323F[];   // 0x000000014906323F
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_0000000144A77DD0(void*, int*, void*);   // 0x0000000144A77DD0
void sub_0000000144A77E70(void*, Object_144A77E70*, Object_144A85D30*);   // 0x0000000144A77E70
void* sub_0000000144A797E0(void*, Object_144A7E710);   // 0x0000000144A797E0
// iblis: differs an object is passed by value
void sub_0000000144A862C0(void*, void*);   // 0x0000000144A862C0
void sub_0000000144C757E0(void*);   // 0x0000000144C757E0
void sub_0000000144C75830(void*);   // 0x0000000144C75830
void sub_0000000144E799C0(int, void*, void*, void*);   // 0x0000000144E799C0

// 0x0000000144A76A10
void sub_0000000144A76A10(Object_144A76A10_3* pArg1, Object_144A76A10_1* pArg2, void* pArg3)
{
    Object_144A76A10 tLocal1;
    sub_0000000144C757E0(&tLocal1);
    sub_0000000144A77E70(pArg1, (Object_144A77E70*)pArg2, (Object_144A85D30*)(&tLocal1));
    if (!sub_00000001403975D0(&pArg2->n80))
    {
        sub_0000000144A862C0(&tLocal1, &pArg2->n80);
    }
    Object_144A76A10_2 tLocal2;
    sub_0000000144A797E0(&tLocal2, Object_144A7E710((void*)((void*)sub_0000000144A77DD0), +pArg1, g_000000014906323F, pArg3));
    sub_0000000144E799C0(pArg1->n118, &tLocal1, &tLocal2, 0);
    sub_00000001447FF060(&tLocal2);
    sub_0000000144C75830(&tLocal1);
}
