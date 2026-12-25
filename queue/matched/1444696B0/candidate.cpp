// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444696B0;
struct Object_1444696B0_1;
struct Object_1444696B0_2;
struct Object_1444696B0_3;
struct Object_1444696B0_3
{
    char _unk0x00[0x8];
};
struct Object_1444696B0_2
{
    char _unk0x00[0x100];
};
struct Object_1444696B0_1
{
    char _unk0x00[0x10];
};
struct Object_1444696B0
{
    char _unk0x00[0x100];
};

extern char g_0000000149CB6E98[];   // 0x0000000149CB6E98
extern char g_0000000149CB6F50[];   // 0x0000000149CB6F50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014437EAF0(void*, void*);   // 0x000000014437EAF0
void sub_0000000144380890(void*, void*);   // 0x0000000144380890
void sub_000000014446A5A0(void*, void*);   // 0x000000014446A5A0
void sub_000000014446A810(void*, void*, int);   // 0x000000014446A810

// 0x00000001444696B0
void sub_00000001444696B0(Object_1444696B0_1* pArg1, Object_1444696B0_3* pArg2, int nArg3, int nArg4)
{
    Object_1444696B0 tLocal1;
    sub_000000014446A5A0(pArg1, &tLocal1);
    ++pArg1;
    Object_1444696B0_2 tLocal2;
    sub_000000014446A5A0(pArg1, &tLocal2);
    switch (nArg4)
    {
    case 0:
        sub_000000014437EAF0(&tLocal1, &tLocal2);
        sub_000000014437EAF0(&tLocal1, &tLocal2);
        break;
    case 1:
        sub_000000014437EAF0(&tLocal1, &tLocal2);
        sub_0000000144380890(&tLocal1, &tLocal2);
        break;
    case 2:
        sub_0000000144380890(&tLocal1, &tLocal2);
        sub_000000014437EAF0(&tLocal1, &tLocal2);
        break;
    case 3:
        sub_0000000144380890(&tLocal1, &tLocal2);
        sub_0000000144380890(&tLocal1, &tLocal2);
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)g_0000000149CB6E98, (wchar_t const*)g_0000000149CB6F50, 169), 0));
    }
    sub_000000014446A810(pArg2, &tLocal1, nArg3);
    ++pArg2;
    sub_000000014446A810(pArg2, &tLocal2, nArg3);
}
