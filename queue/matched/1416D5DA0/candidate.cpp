// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D5DA0;
struct Object_1416D5DA0;
struct Object_1416D5DA0
{
    void* _unk0x00[4];
};

extern void* g_000000014AC59A88;   // 0x000000014AC59A88
extern char g_000000014AC59A90[];   // 0x000000014AC59A90
extern char g_000000014AD8BB48[];   // 0x000000014AD8BB48
// iblis: differs only its bytes are used here
void sub_00000001416D5EE0();   // 0x00000001416D5EE0
void sub_00000001416D7BE0(int);   // 0x00000001416D7BE0
void sub_00000001416E62B0(void*);   // 0x00000001416E62B0
void sub_00000001431FC390(void*);   // 0x00000001431FC390

// 0x00000001416D5DA0
void sub_00000001416D5DA0()
{
    sub_00000001416E62B0(g_000000014AC59A90);
    sub_00000001416D5EE0();
    int nLocal1 = 0;
    for (; nLocal1 < 11; ++nLocal1)
    {
        sub_00000001416D7BE0(nLocal1);
    }
    if (g_000000014AC59A88)
    {
        sub_00000001431FC390(g_000000014AC59A88);
        g_000000014AC59A88 = 0;
        Object_1416D5DA0 tLocal2 = {};
        *(Object_1416D5DA0*)g_000000014AD8BB48 = tLocal2;
    }
}
