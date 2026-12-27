// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036F9C0;
struct Object_14038F940;
struct Object_14036F9C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_14038F940
{
    unsigned char n00;                      // 0x00
};

extern int g_0000000149947AF0;   // 0x0000000149947AF0
extern int g_0000000149947AF4;   // 0x0000000149947AF4
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140368190(int);   // 0x0000000140368190
void common_end_thread(int);   // 0x00000001403681F0
// iblis: differs its verified types are not declared in this unit
void sub_000000014036F300();   // 0x000000014036F300
void sub_000000014036F5E0();   // 0x000000014036F5E0
void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140406550();   // 0x0000000140406550
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void sub_00000001404D6360();   // 0x00000001404D6360
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F6E0(void*);   // 0x000000014051F6E0
void sub_00000001416D3ED0(int);   // 0x00000001416D3ED0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142D73940(void*);   // 0x0000000142D73940
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x000000014036F9C0
unsigned char sub_000000014036F9C0(Object_14036F9C0* pArg1)
{
    if (pArg1->n10)
    {
        if (!sub_0000000140336790() && sub_00000001404032B0(12))
            sub_0000000140406550();
        common_end_thread(0);
        sub_0000000140488FD0(pArg1->n0C);
        sub_00000001416D3ED0(0);
        sub_00000001404D6360();
        sub_0000000142D73940(sub_000000014038F940((Object_14038F940*)sub_0000000142B78350()));
    }
    else
    {
        if (sub_00000001404D5820(34, 1) && !OsInputIsKeyDown(CmdTblGetCmd(34, 1)))
            sub_0000000140368190(0);
        if (g_0000000149947AF0 != 16)
            sub_000000014036F300();
        if (g_0000000149947AF4 != 16)
            sub_000000014036F5E0();
        if (!sub_0000000140336790())
            sub_000000014051F6E0(sub_000000014051D4C0());
    }
    return 0;
}
