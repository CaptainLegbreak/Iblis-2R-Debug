// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB4EF0;
struct Object_142EB4EF0_1;
struct Object_142EB4EF0_1
{
    char _unk0x00[0x10];
};
struct Object_142EB4EF0
{
    char _unk0x00[0x84];
};

void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000142EB0CA0(void*, void*);   // 0x0000000142EB0CA0
void sub_0000000142EB4FF0(void*, void*, void*, void*, float, int, float, float, unsigned char, void*, void*);   // 0x0000000142EB4FF0

// 0x0000000142EB4EF0
void sub_0000000142EB4EF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, float fArg5, int nArg6, float fArg7, float fArg8, unsigned char nArg9)
{
    Object_142EB4EF0 tLocal1 = {};
    sub_0000000140A18BF0(&tLocal1);
    Object_142EB4EF0_1 tLocal2;
    sub_0000000142EB0CA0(&tLocal2, nullptr);
    sub_0000000142EB4FF0(pArg1, pArg2, pArg3, pArg4, fArg5, nArg6, fArg7, fArg8, nArg9, &tLocal2, &tLocal1);
    sub_00000001406E4A20(&tLocal2);
}
