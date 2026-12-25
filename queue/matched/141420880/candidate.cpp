// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141420880;
struct Object_141420880_1;
struct Object_141420880_1
{
    void* _unk0x00[2];
};
struct Object_141420880
{
    char _unk0x00[0x10];
};

extern char g_0000000145EAE018[];   // 0x0000000145EAE018
void* sub_0000000140534BF0(void*, void*, float);   // 0x0000000140534BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141420880
void* sub_0000000141420880(Object_141420880* pArg1, float fArg2)
{
    Object_141420880 tLocal1;
    Object_141420880_1 tLocal2;
    tLocal1 = *(Object_141420880*)sub_0000000140534BF0(&tLocal2, g_0000000145EAE018, fArg2);
    *pArg1 = tLocal1;
    return pArg1;
}
