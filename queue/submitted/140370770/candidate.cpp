// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140370770;
struct Object_140370770
{
    void* _unk0x00[3];
};

extern char g_0000000145BCF108[];   // 0x0000000145BCF108
extern int g_0000000149947550;   // 0x0000000149947550
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014039EBC0(void*);   // 0x000000014039EBC0
void sub_00000001404AD4E0(void*);   // 0x00000001404AD4E0
void sub_000000014057BE70(void*);   // 0x000000014057BE70
void* sub_000000014090C5E0(void*);   // 0x000000014090C5E0
int sub_000000014090DD60(void*);   // 0x000000014090DD60
void sub_000000014090DDC0(void*, int);   // 0x000000014090DDC0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40

// 0x0000000140370770
void sPopulateClientUnits()
{
    Object_140370770 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BCF108, 1);
    if (g_0000000149947550 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2 = sub_000000014090C5E0(gpGlobal_007A0634);
    while (pLocal2)
    {
        if (!sub_000000014090DD60(pLocal2))
        {
            sub_00000001404AD4E0(pLocal2);
            sub_000000014039EBC0(pLocal2);
            sub_000000014057BE70(pLocal2);
            sub_000000014090DDC0(pLocal2, 1);
        }
        pLocal2 = sub_000000014090DF40(pLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
