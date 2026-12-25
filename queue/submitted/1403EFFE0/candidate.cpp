// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EFFE0;
struct Object_1403EFFE0
{
    void* _unk0x00[3];
};

extern char g_0000000145BDD5D8[];   // 0x0000000145BDD5D8
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149D35D5C;   // 0x0000000149D35D5C
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140369D20(int);   // 0x0000000140369D20
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
int sub_0000000140FFC750();   // 0x0000000140FFC750

// 0x00000001403EFFE0
void* NetInitIdle(void* pArg1, void* pArg2)
{
    Object_1403EFFE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BDD5D8, 1);
    int nLocal2 = sub_0000000140FFC750();
    if (nLocal2 == 0)
    {
        sub_0000000140369D20(7);
        g_0000000149D35D5C = 1;
        g_0000000149D2BB10 = 0;
        sub_00000001403E76A0(pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    if (nLocal2 == 2)
    {
        sub_00000001403E76A0(pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_0000000140355A00(pArg1, pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}
