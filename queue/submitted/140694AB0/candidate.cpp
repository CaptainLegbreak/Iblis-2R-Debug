// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140694AB0;
struct Object_140694AB0_1;
struct Object_140694AB0_2;
struct Object_140694AB0_2
{
    char _unk0x00[0x400];
};
struct Object_140694AB0_1
{
    char _unk0x00[0x10];
};
struct Object_140694AB0
{
    char _unk0x00[0x120];
};

extern char g_0000000145C6CF23[];   // 0x0000000145C6CF23
extern unsigned short g_0000000145C6D350[];   // 0x0000000145C6D350
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140406C30(void*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140694AB0
void* sub_0000000140694AB0(void* pArg1, int nArg2, int nArg3)
{
    Object_140694AB0 tLocal1;
    Object_140694AB0_1 tLocal2;
    sub_0000000140383FB0(&tLocal1, g_0000000145C6CF23, sub_0000000140335370(&tLocal2));
    if (g_0000000145C6D350[nArg2])
    {
        Object_140694AB0_2 tLocal3;
        sub_000000014040D2A0(&tLocal3, sub_0000000140F44550(g_0000000145C6D350[nArg2]));
        sub_0000000140406C30(&tLocal3, nArg3);
        sub_00000001403FEA90(&tLocal1, &tLocal3);
    }
    sub_00000001403FBA60(pArg1, &tLocal1);
    sub_0000000140386330(&tLocal1);
    return pArg1;
}
