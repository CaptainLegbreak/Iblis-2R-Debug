// The table of row pointers that the filler (0x0000000141000BC0) takes; member names are placeholders.

struct Triple_14AC43BE0
{
    unsigned char a00[3];               // 0x00
};
struct Tables_1416D4020
{
    unsigned char* a000[3];             // 0x000
    unsigned char* a018[49];            // 0x018
    unsigned char* a1A0[13];            // 0x1A0
    unsigned char* p208;                // 0x208
    unsigned char* p210;                // 0x210
    unsigned char* p218;                // 0x218
    unsigned char* p220;                // 0x220
    Triple_14AC43BE0* p228;             // 0x228
    unsigned char* p230;                // 0x230
    unsigned char* p238;                // 0x238
};

struct Row65536_1416D4200
{
    unsigned char a00[65536];           // 0x00
};
struct Row256_1416D4200
{
    unsigned char a00[256];             // 0x00
};
extern Row65536_1416D4200 g_000000014ABD7CE0[3];   // 0x000000014ABD7CE0
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
extern Row256_1416D4200 g_000000014AC07CE0[49];   // 0x000000014AC07CE0
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
extern Row256_1416D4200 g_000000014AC32DE0[13];   // 0x000000014AC32DE0
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
// iblis: differs written as the class that the calls show
extern unsigned char g_000000014AC0ADE0[65536];   // 0x000000014AC0ADE0
extern unsigned char g_000000014AC1ADE0[65536];   // 0x000000014AC1ADE0
extern unsigned char g_000000014AC33AE0[65536];   // 0x000000014AC33AE0
extern unsigned char g_000000014AC43AE0[256];   // 0x000000014AC43AE0
extern Triple_14AC43BE0 g_000000014AC43BE0[];   // 0x000000014AC43BE0
// iblis: differs written as the class that the calls show
extern unsigned char g_000000014AC43C10[256];   // 0x000000014AC43C10
extern unsigned char g_000000014AC43D10[256];   // 0x000000014AC43D10
void sub_0000000141000BC0(void* pTables);   // 0x0000000141000BC0

// 0x00000001416D4020
void sub_00000001416D4020()
{
    int i;
    Tables_1416D4020 tTables;
    for (i = 0; i < 3; ++i)
    {
        tTables.a000[i] = &g_000000014ABD7CE0[i].a00[0];
    }
    for (i = 0; i < 49; ++i)
    {
        tTables.a018[i] = &g_000000014AC07CE0[i].a00[0];
    }
    for (i = 0; i < 13; ++i)
    {
        tTables.a1A0[i] = &g_000000014AC32DE0[i].a00[0];
    }
    tTables.p208 = &g_000000014AC0ADE0[0];
    tTables.p210 = &g_000000014AC1ADE0[0];
    tTables.p218 = &g_000000014AC33AE0[0];
    tTables.p220 = &g_000000014AC43AE0[0];
    tTables.p228 = &g_000000014AC43BE0[0];
    tTables.p230 = &g_000000014AC43C10[0];
    tTables.p238 = &g_000000014AC43D10[0];
    sub_0000000141000BC0(&tTables);
}
