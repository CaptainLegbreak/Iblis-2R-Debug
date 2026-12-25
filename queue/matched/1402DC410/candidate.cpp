// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402DC410;
struct Object_1402DC410_1;
struct Object_1402DC410_2;
struct Object_1402DC410_3;
struct Object_1402DC410_4;
struct Object_1402DC410_5;
struct Object_1402DC410_5
{
    void* _unk0x00[2];
};
struct Object_1402DC410_4
{
    char _unk0x00[0x20];
};
struct Object_1402DC410_3
{
    char _unk0x00[0x10];
};
struct Object_1402DC410_2
{
    void* _unk0x00[2];
};
struct Object_1402DC410_1
{
    char _unk0x00[0x20];
};
struct Object_1402DC410
{
    char _unk0x00[0x10];
};

extern char g_000000014AF87A70[];   // 0x000000014AF87A70
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440
void* sub_0000000141F375B0(void*, int, int, int, int);   // 0x0000000141F375B0

// 0x00000001402DC410
void sub_00000001402DC410()
{
    Object_1402DC410 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    Object_1402DC410_1 tLocal2;
    Object_1402DC410_2 tLocal3;
    void* pLocal4 = sub_0000000141ABC440(&tLocal2, sub_0000000141F375B0(&tLocal3, 0x3F800000, 0x3F800000, 0x3F800000, 0x7F800000), &tLocal1);
    Object_1402DC410_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 1);
    Object_1402DC410_4 tLocal6;
    Object_1402DC410_5 tLocal7;
    void* pLocal8 = sub_0000000141ABC440(&tLocal6, sub_0000000141F375B0(&tLocal7, 0xBF800000, 0xBF800000, 0xBF800000, 0), &tLocal5);
    sub_0000000141ABC300(g_000000014AF87A70, pLocal8, pLocal4);
}
