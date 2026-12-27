// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BB4E90_1;
struct Object_140BB4E90_1
{
    char _unk0x00[0x4000];
};
struct D2GameStrc
{
    char _unk0x00[0x12C];
    int dwSeed;                         // 0x12C
};

int sub_0000000140BC01E0(void*);   // 0x0000000140BC01E0
void sub_0000000140DC5F60(void*, void*, void*, void*, int, int);   // 0x0000000140DC5F60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB4E90
int sub_0000000140BB4E90(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    pArg1->dwSeed = nLocal2;
    Object_140BB4E90_1 tLocal3;
    sub_0000000140DC5F60(pArg1, pArg2, &tLocal3, &nLocal1, sub_0000000140BC01E0(&tLocal3), 0);
    return 1;
}
