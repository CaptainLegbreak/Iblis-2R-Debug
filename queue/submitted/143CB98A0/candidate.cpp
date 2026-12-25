// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CB98A0;
struct Object_143CB98A0_1;
struct Object_143CB98A0_2;
struct Object_143CB98A0_3;
struct Object_143CB98A0_3
{
    char _unk0x00[0x50];
};
struct Object_143CB98A0_2
{
    char _unk0x00[0x20];
};
struct Object_143CB98A0_1
{
    char _unk0x00[0x18];
};
struct Object_143CB98A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void sub_00000001403C38B0(void*, void*);   // 0x00000001403C38B0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_0000000143CBB4A0(void*, void*);   // 0x0000000143CBB4A0

// 0x0000000143CB98A0
void sub_0000000143CB98A0(Object_143CB98A0* pArg1, void* pArg2)
{
    sub_00000001403C2B10(pArg2);
    void* pLocal1 = &pArg1->n20;
    Object_143CB98A0_1 tLocal2;
    sub_000000014047D7D0(pLocal1, &tLocal2);
    Object_143CB98A0_2 tLocal3;
    sub_000000014047E220(pLocal1, &tLocal3);
    for (; sub_00000001404777B0(&tLocal2, &tLocal3); sub_00000001404782D0(&tLocal2))
    {
        Object_143CB98A0_3 tLocal4;
        sub_0000000143CBB4A0(&tLocal4, sub_0000000140477C90(&tLocal2));
        sub_00000001403C38B0(pArg2, &tLocal4);
        sub_000000014033A980(&tLocal4);
    }
}
