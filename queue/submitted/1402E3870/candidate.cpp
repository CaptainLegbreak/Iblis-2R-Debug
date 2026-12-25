// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402E3870;
struct Object_1402E3870_1;
struct Object_1402E3870_2;
struct Object_1402E3870_3;
struct Object_1402E3870_4;
struct Object_1402E3870_5;
struct Object_1402E3870_5
{
    void* _unk0x00[2];
};
struct Object_1402E3870_4
{
    char _unk0x00[0x20];
};
struct Object_1402E3870_3
{
    char _unk0x00[0x10];
};
struct Object_1402E3870_2
{
    void* _unk0x00[2];
};
struct Object_1402E3870_1
{
    char _unk0x00[0x20];
};
struct Object_1402E3870
{
    char _unk0x00[0x10];
};

extern char g_000000014AF8CBC0[];   // 0x000000014AF8CBC0
int sub_0000000141A893E0(float);   // 0x0000000141A893E0
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC390(void*, int);   // 0x0000000141ABC390
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440
float sub_0000000141ABF530();   // 0x0000000141ABF530

// 0x00000001402E3870
void sub_00000001402E3870()
{
    Object_1402E3870 tLocal1;
    sub_0000000141ABC290(&tLocal1, 0);
    Object_1402E3870_1 tLocal2;
    Object_1402E3870_2 tLocal3;
    void* pLocal4 = sub_0000000141ABC440(&tLocal2, sub_0000000141ABC390(&tLocal3, sub_0000000141A893E0(sub_0000000141ABF530())), &tLocal1);
    Object_1402E3870_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 0);
    Object_1402E3870_4 tLocal6;
    Object_1402E3870_5 tLocal7;
    void* pLocal8 = sub_0000000141ABC440(&tLocal6, sub_0000000141ABC390(&tLocal7, 0), &tLocal5);
    sub_0000000141ABC300(g_000000014AF8CBC0, pLocal8, pLocal4);
}
