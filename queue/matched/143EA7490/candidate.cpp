// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EA7C60;
struct Object_143EB8D00;
struct Object_143EA7490;
struct Object_143EA7490;
struct Object_143EA7490;
struct Object_143EA7490_3;
struct Object_143EA7490_4;
struct Object_143EA7490_3;
struct Object_143EA7490
{
    void* _unk0x00[10];
};
struct Object_143EA7490_3
{
    void* _unk0x00[2];
};
struct Object_143EA7490_4
{
    void* _unk0x00[2];
};

extern char g_000000014B82C020[];   // 0x000000014B82C020
extern int g_000000014B82C040;   // 0x000000014B82C040
extern int g_000000014B82C044;   // 0x000000014B82C044
extern char g_000000014B82C050[];   // 0x000000014B82C050
extern char g_000000014B82C0A0[];   // 0x000000014B82C0A0
extern int g_000000014B82C0F0;   // 0x000000014B82C0F0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void sub_0000000143EA78B0(void*);   // 0x0000000143EA78B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143EA7C60(Object_143EA7C60*);   // 0x0000000143EA7C60
void* sub_0000000143EA87C0(void*);   // 0x0000000143EA87C0
void sub_0000000143EA8930(void*, void*);   // 0x0000000143EA8930
void sub_0000000143EB8D00(Object_143EB8D00*, int, void*, unsigned int);   // 0x0000000143EB8D00

// 0x0000000143EA7490
void sub_0000000143EA7490(int nArg1, int nArg2)
{
    g_000000014B82C044 = nArg1;
    Object_143EA7490 tLocal1 = {};
    *(Object_143EA7490*)g_000000014B82C050 = tLocal1;
    sub_0000000143EB8D00((Object_143EB8D00*)g_000000014B82C050, g_000000014B82C044, (void*)sub_0000000143EA78B0, 0x1000);
    g_000000014B82C0F0 = nArg2;
    Object_143EA7490 tLocal2 = {};
    *(Object_143EA7490*)g_000000014B82C0A0 = tLocal2;
    sub_0000000143EB8D00((Object_143EB8D00*)g_000000014B82C0A0, g_000000014B82C0F0, (void*)sub_0000000143EA7C60, 96);
    Object_143EA7490_4 tLocal3;
    Object_143EA7490_3 tLocal4;
    tLocal4 = *(Object_143EA7490_3*)sub_0000000143EA87C0(&tLocal3);
    sub_0000000143EA8930(g_000000014B82C020, &tLocal4);
    sub_0000000141969E50((void*)"Tile LRUCache Init: ADDR:%p  SIZE:%d\n", g_000000014B82C050, g_000000014B82C044);
    g_000000014B82C040 = 1;
}
