// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B17F0;
struct Object_1415B17F0_1;
struct Widget;
struct Object_1415B17F0_1
{
    char _unk0x00[0x8];
};
struct Object_1415B17F0
{
    void* _unk0x00[3];
};
struct Widget
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

extern char g_0000000145FA17E8[];   // 0x0000000145FA17E8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0

// 0x00000001415B17F0
Widget* FindDescendant(Widget* pArg1, char const* pArg2)
{
    Object_1415B17F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FA17E8, 1);
    void* pLocal2 = &pArg1->n58;
    Object_1415B17F0_1* pLocal3 = (Object_1415B17F0_1*)sub_00000001415991D0(pLocal2);
    for (Object_1415B17F0_1* pLocal4 = (Object_1415B17F0_1*)sub_0000000141599280(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1415B17F0_1* pLocal5 = pLocal3;
        if (!sub_00000001437763E0(sub_0000000140699950(sub_000000014069DE00(pLocal5)), (void*)pArg2))
        {
            void* pLocal6 = sub_000000014072C410(pLocal5);
            sub_000000014033AAB0(&tLocal1);
            return (Widget*)pLocal6;
        }
        Widget* pLocal7 = (Widget*)sub_000000014069DE00(pLocal5);
        Widget* pLocal8 = FindDescendant(pLocal7, pArg2);
        if (pLocal8)
        {
            Widget* pLocal9 = pLocal8;
            sub_000000014033AAB0(&tLocal1);
            return pLocal9;
        }
    }
    void* pLocal10 = nullptr;
    sub_000000014033AAB0(&tLocal1);
    return (Widget*)pLocal10;
}
