// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402E2B30;
struct Object_1402E2B30_1;
struct Object_1402E2B30_2;
struct Object_1402E2B30_3;
struct Object_1402E2B30_4;
struct Object_1402E2B30_5;
struct Object_1402E2B30_5
{
    void* _unk0x00[2];
};
struct Object_1402E2B30_4
{
    char _unk0x00[0x20];
};
struct Object_1402E2B30_3
{
    char _unk0x00[0x10];
};
struct Object_1402E2B30_2
{
    void* _unk0x00[2];
};
struct Object_1402E2B30_1
{
    char _unk0x00[0x20];
};
struct Object_1402E2B30
{
    char _unk0x00[0x10];
};

extern char g_000000014AF8C2F0[];   // 0x000000014AF8C2F0
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC390(void*, int);   // 0x0000000141ABC390
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440

// 0x00000001402E2B30
void sub_00000001402E2B30()
{
    Object_1402E2B30 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    Object_1402E2B30_1 tLocal2;
    Object_1402E2B30_2 tLocal3;
    void* pLocal4 = sub_0000000141ABC440(&tLocal2, sub_0000000141ABC390(&tLocal3, 3), &tLocal1);
    Object_1402E2B30_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 1);
    Object_1402E2B30_4 tLocal6;
    Object_1402E2B30_5 tLocal7;
    void* pLocal8 = sub_0000000141ABC440(&tLocal6, sub_0000000141ABC390(&tLocal7, 0), &tLocal5);
    sub_0000000141ABC300(g_000000014AF8C2F0, pLocal8, pLocal4);
}
