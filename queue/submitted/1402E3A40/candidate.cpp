// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402E3A40;
struct Object_1402E3A40_1;
struct Object_1402E3A40_2;
struct Object_1402E3A40_3;
struct Object_1402E3A40_4;
struct Object_1402E3A40_5;
struct Object_1402E3A40_5
{
    void* _unk0x00[2];
};
struct Object_1402E3A40_4
{
    char _unk0x00[0x20];
};
struct Object_1402E3A40_3
{
    char _unk0x00[0x10];
};
struct Object_1402E3A40_2
{
    void* _unk0x00[2];
};
struct Object_1402E3A40_1
{
    char _unk0x00[0x20];
};
struct Object_1402E3A40
{
    char _unk0x00[0x10];
};

extern char g_000000014AF8C940[];   // 0x000000014AF8C940
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC390(void*, int);   // 0x0000000141ABC390
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440
int sub_0000000141BBBB90();   // 0x0000000141BBBB90

// 0x00000001402E3A40
void sub_00000001402E3A40()
{
    Object_1402E3A40 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    Object_1402E3A40_1 tLocal2;
    Object_1402E3A40_2 tLocal3;
    void* pLocal4 = sub_0000000141ABC440(&tLocal2, sub_0000000141ABC390(&tLocal3, sub_0000000141BBBB90()), &tLocal1);
    Object_1402E3A40_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 1);
    Object_1402E3A40_4 tLocal6;
    Object_1402E3A40_5 tLocal7;
    void* pLocal8 = sub_0000000141ABC440(&tLocal6, sub_0000000141ABC390(&tLocal7, 1), &tLocal5);
    sub_0000000141ABC300(g_000000014AF8C940, pLocal8, pLocal4);
}
