// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430A5260;
struct Object_1430A5260_1;
struct Object_1430A5260_2;
struct Object_1430A5260_3;
struct Object_1430A5260_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1430A5260_2
{
    void* _unk0x00[2];
};
struct Object_1430A5260_1
{
    void* _unk0x00[2];
};
struct Object_1430A5260
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000147C7F6DF;   // 0x0000000147C7F6DF
extern char g_0000000147C80BF0[];   // 0x0000000147C80BF0
extern char g_0000000147C80CC0[];   // 0x0000000147C80CC0
extern char g_000000014B027618[];   // 0x000000014B027618
extern char g_000000014B027638[];   // 0x000000014B027638
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141387E10(void*);   // 0x0000000141387E10
void sub_00000001430A3E90(void*);   // 0x00000001430A3E90
void* sub_00000001430A4860(void*, void*, unsigned char);   // 0x00000001430A4860
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void* sub_00000001430A5980(void*, void*);   // 0x00000001430A5980
void sub_00000001430A5E10(void*);   // 0x00000001430A5E10

// 0x00000001430A5260
void sub_00000001430A5260(Object_1430A5260_3* pArg1)
{
    Object_1430A5260 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C80BF0, 1);
    Object_1430A5260_1 tLocal2;
    sub_00000001430A4860(&tLocal2, g_000000014B027638, g_0000000147C7F6DF);
    Object_1430A5260_2 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000147C80CC0, 1);
    sub_00000001430A5E10(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    if (!sub_0000000141387E10(&pArg1->n10))
    {
        sub_00000001430A3E90(pArg1);
        sub_00000001430A5980(g_000000014B027618, &pArg1->n08);
    }
    sub_00000001430A4980(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
