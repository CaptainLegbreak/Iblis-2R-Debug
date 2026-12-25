// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D92080;
struct Object_142D92080_1;
struct Object_142D92080_2;
struct Object_142D92080_3;
struct Object_142D92080
{
    void* _unk0x00[2];
};
struct Object_142D92080_1
{
    void* _unk0x00[2];
};
struct Object_142D92080_2
{
    void* _unk0x00[2];
};
struct Object_142D92080_3
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6B90[];   // 0x00000001479D6B90
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C9A0[];   // 0x000000014B01C9A0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void* sub_0000000142D9BCD0(void*, void*, void*);   // 0x0000000142D9BCD0

// 0x0000000142D92080
void sub_0000000142D92080(Object_142D92080_3* pArg1, void* pArg2)
{
    Object_142D92080 tLocal1;
    sub_0000000142B6DF20(&tLocal1, g_000000014B01C8C8, g_00000001479D0D27);
    Object_142D92080_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_00000001479D6B90, 1);
    sub_0000000142B762F0(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    Object_142D92080_2 tLocal3;
    sub_0000000142D9BCD0(g_000000014B01C9A0, &tLocal3, &pArg1->n00);
    sub_00000001416FDD60(&tLocal1);
}
